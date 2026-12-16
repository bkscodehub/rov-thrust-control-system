const int JOY_X = A0;
const int JOY_Y = A1;
const int JOY_SW = 2;

const int CENTER_X = 502;
const int CENTER_Y = 514;

const int DEAD_ZONE = 40;
const int MAX_THRUST = 30;  // Simulation only

bool armed = false;
bool emergencyStop = false;

bool lastButtonState = HIGH;
unsigned long lastDebounceTime = 0;
const unsigned long debounceDelay = 50;

void setup() {
  Serial.begin(9600);
  pinMode(JOY_SW, INPUT_PULLUP);
  delay(3000);

  Serial.println("ROV SAFETY TEST");
  Serial.println("ESC OUTPUTS DISABLED");
  Serial.println("Joystick button: ARM / DISARM");
  Serial.println("X = Emergency stop | R = Reset");
}

void loop() {
  int x = analogRead(JOY_X);
  int y = analogRead(JOY_Y);

  // Serial emergency-stop commands
  while (Serial.available()) {
    char command = Serial.read();

    if (command == 'X' || command == 'x') {
      emergencyStop = true;
      armed = false;
      Serial.println("EMERGENCY STOP");
    }

    if (command == 'R' || command == 'r') {
      emergencyStop = false;
      armed = false;
      Serial.println("Reset - DISARMED");
    }
  }

  bool validInput =
    (x >= 0 && x <= 1023 &&
     y >= 0 && y <= 1023);

  bool centred =
    (abs(x - CENTER_X) < DEAD_ZONE &&
     abs(y - CENTER_Y) < DEAD_ZONE);

  // Button debounce and press detection
  bool buttonState = digitalRead(JOY_SW);

  if (buttonState != lastButtonState) {
    lastDebounceTime = millis();
  }

  if ((millis() - lastDebounceTime) > debounceDelay) {
    static bool stableButtonState = HIGH;

    if (buttonState != stableButtonState) {
      stableButtonState = buttonState;

      // Detect a new button press
      if (stableButtonState == LOW) {
        if (armed) {
          armed = false;
          Serial.println("DISARMED");
        }
        else if (!emergencyStop && validInput && centred) {
          armed = true;
          Serial.println("ARMED");
        }
        else {
          Serial.println("Cannot arm - centre joystick first");
        }
      }
    }
  }

  lastButtonState = buttonState;

  int left = 0;
  int right = 0;

  if (armed && !emergencyStop && validInput) {
    int forward = CENTER_Y - y;
    int steering = CENTER_X - x;

    if (abs(forward) < DEAD_ZONE)
      forward = 0;

    if (abs(steering) < DEAD_ZONE)
      steering = 0;

    int throttle = map(forward, 0, 514, 0, MAX_THRUST);
    throttle = constrain(throttle, 0, MAX_THRUST);

    int turn = map(steering, -502, 502,
                   -MAX_THRUST, MAX_THRUST);
    turn = constrain(turn, -MAX_THRUST, MAX_THRUST);

    left = constrain(throttle - turn, 0, MAX_THRUST);
    right = constrain(throttle + turn, 0, MAX_THRUST);
  }

  Serial.print("State: ");
  Serial.print(emergencyStop ? "EMERGENCY STOP" :
               armed ? "ARMED" : "DISARMED");

  Serial.print(" | Left: ");
  Serial.print(left);

  Serial.print("% | Right: ");
  Serial.print(right);

  Serial.println("%");

  delay(150);
}