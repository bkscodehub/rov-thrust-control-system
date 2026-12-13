#include <Servo.h>

// =====================================================
// JOYSTICK
// =====================================================
const int JOY_X  = A0;
const int JOY_Y  = A1;
const int JOY_SW = 2;

const int CENTER_X = 502;
const int CENTER_Y = 514;

const int DEAD_ZONE = 25;

// =====================================================
// ESC SETTINGS
// =====================================================
const int LEFT_ESC_PIN  = 9;
const int RIGHT_ESC_PIN = 10;

const int PWM_MIN = 1060;
const int PWM_MAX = 1850;

// =====================================================
// STATE
// =====================================================
bool armed = false;

// =====================================================
// BUTTON DEBOUNCE
// =====================================================
bool lastButtonState = HIGH;
unsigned long lastDebounceTime = 0;
const unsigned long debounceDelay = 50;

// =====================================================
// ESC OBJECTS
// =====================================================
Servo leftESC;
Servo rightESC;

// =====================================================
// THRUSTER OUTPUT
// =====================================================
void writeThrusters(int leftPWM, int rightPWM)
{
    leftPWM  = constrain(leftPWM, PWM_MIN, PWM_MAX);
    rightPWM = constrain(rightPWM, PWM_MIN, PWM_MAX);

    leftESC.writeMicroseconds(leftPWM);
    rightESC.writeMicroseconds(rightPWM);
}

// =====================================================
// JOYSTICK CENTER CHECK
// =====================================================
bool joystickCentered(int x, int y)
{
    return (
        abs(x - CENTER_X) < DEAD_ZONE &&
        abs(y - CENTER_Y) < DEAD_ZONE
    );
}

// =====================================================
// SETUP
// =====================================================
void setup()
{
    Serial.begin(115200);

    pinMode(JOY_SW, INPUT_PULLUP);
    delay(1500);

    leftESC.attach(LEFT_ESC_PIN);
    rightESC.attach(RIGHT_ESC_PIN);

    Serial.println();
    Serial.println("=================================");
    Serial.println("ROV THRUSTER CONTROLLER");
    Serial.println("Initializing ESCs...");
    Serial.println("=================================");

    // ESC arming period
    unsigned long startTime = millis();

    while (millis() - startTime < 3000)
    {
        writeThrusters(PWM_MIN, PWM_MIN);
        delay(20);
    }

    Serial.println("ESC initialization complete");
    Serial.println("Center joystick and press button to ARM");
}

// =====================================================
// LOOP
// =====================================================
void loop()
{
    int x = analogRead(JOY_X);
    int y = analogRead(JOY_Y);

    // =================================================
    // BUTTON HANDLING
    // =================================================

    bool buttonState = digitalRead(JOY_SW);

    if (buttonState != lastButtonState)
    {
        lastDebounceTime = millis();
    }

    if ((millis() - lastDebounceTime) > debounceDelay)
    {
        static bool stableButtonState = HIGH;

        if (buttonState != stableButtonState)
        {
            stableButtonState = buttonState;

            if (stableButtonState == LOW)
            {
                if (armed)
                {
                    armed = false;

                    writeThrusters(PWM_MIN, PWM_MIN);

                    Serial.println("DISARMED");
                }
                else
                {
                    if (joystickCentered(x, y))
                    {
                        armed = true;
                        Serial.println("ARMED");
                    }
                    else
                    {
                        Serial.println(
                          "Center joystick before arming");
                    }
                }
            }
        }
    }

    lastButtonState = buttonState;

    // =================================================
    // DEFAULT STOPPED
    // =================================================

    int leftPWM  = PWM_MIN;
    int rightPWM = PWM_MIN;

    // =================================================
    // THRUSTER MIXING
    // =================================================

    if (armed)
    {
        int forward = CENTER_Y - y;

        if (forward < DEAD_ZONE)
        {
            forward = 0;
        }

        // Positive = stick moved RIGHT
        int steering = x - CENTER_X;

        if (abs(steering) < DEAD_ZONE)
        {
            steering = 0;
        }

        float throttle =
            (float)forward / (float)CENTER_Y;

        throttle = constrain(
            throttle,
            0.0f,
            1.0f);

        float turn =
            (float)steering / (float)CENTER_X;

        turn = constrain(
            turn,
            -1.0f,
            1.0f);

        float leftFactor  = 1.0f;
        float rightFactor = 1.0f;

        // Forward-right
        if (turn > 0.0f)
        {
            rightFactor = 1.0f - turn;
        }
        // Forward-left
        else if (turn < 0.0f)
        {
            leftFactor = 1.0f + turn;
        }

        float leftOutput =
            throttle * leftFactor;

        float rightOutput =
            throttle * rightFactor;

        leftPWM =
            PWM_MIN +
            (int)(leftOutput *
            (PWM_MAX - PWM_MIN));

        rightPWM =
            PWM_MIN +
            (int)(rightOutput *
            (PWM_MAX - PWM_MIN));
    }

    // =================================================
    // SEND PWM TO ESCs
    // =================================================

    writeThrusters(leftPWM, rightPWM);

    // =================================================
    // SERIAL DEBUG
    // =================================================

    Serial.print("STATE:");
    Serial.print(armed ? "ARMED" : "DISARMED");

    Serial.print(" X:");
    Serial.print(x);

    Serial.print(" Y:");
    Serial.print(y);

    Serial.print(" LEFT:");
    Serial.print(leftPWM);

    Serial.print(" RIGHT:");
    Serial.println(rightPWM);

    delay(20);
}