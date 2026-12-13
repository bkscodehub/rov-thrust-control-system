#include <Servo.h>

Servo esc;

const int ESC_PIN = 9;
const int THROTTLE_MIN = 1060;
const int THROTTLE_MAX = 1860;

void setup()
{
    Serial.begin(115200);

    esc.attach(ESC_PIN);
    esc.writeMicroseconds(THROTTLE_MIN);

    Serial.println("Enter throttle value between 1060 and 1860:");
}

void loop()
{
    if (Serial.available())
    {
      int pwm = Serial.parseInt();

      if (pwm == 0)
      {
          esc.writeMicroseconds(THROTTLE_MIN);
          Serial.println("EMERGENCY STOP");
      }
      else if (pwm >= THROTTLE_MIN && pwm <= THROTTLE_MAX)
      {
          esc.writeMicroseconds(pwm);
          Serial.print("Throttle set to: ");
          Serial.println(pwm);
      }
      else
      {
          esc.writeMicroseconds(THROTTLE_MIN);

          Serial.print("Invalid value: ");
          Serial.println(pwm);
          Serial.println("Returning to minimum throttle.");
      }
  }
}