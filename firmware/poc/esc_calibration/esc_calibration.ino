#include <Servo.h>

Servo esc;

const int ESC_PIN = 9;

// Your desired endpoints
const int THROTTLE_MIN = 1060;
const int THROTTLE_MAX = 1860;

void setup()
{
    Serial.begin(115200);

    delay(5000);
    
    esc.attach(ESC_PIN);

    Serial.println("ESC Calibration Starting...");
    Serial.println("Disconnect ESC battery now.");
    delay(5000);

    // Step 1: Send maximum throttle
    Serial.println("Sending MAX throttle.");
    esc.writeMicroseconds(THROTTLE_MAX);

    Serial.println("Connect LiPo battery NOW.");
    delay(8000);  // Time for ESC startup and beep sequence 

    // Step 2: Send minimum throttle
    Serial.println("Sending MIN throttle.");
    esc.writeMicroseconds(THROTTLE_MIN);

    delay(8000);  // Wait for calibration confirmation

    Serial.println("Calibration Complete.");

    // Keep ESC at minimum throttle
    esc.writeMicroseconds(THROTTLE_MIN);
}

void loop()
{
    // Nothing required
}