const int JOY_X = A0;
const int JOY_Y = A1;
const int JOY_SW = 2;

void setup() {
  Serial.begin(115200);

  pinMode(JOY_SW, INPUT_PULLUP);

  Serial.println("Joystick test started");
}

void loop() {
  int xValue = analogRead(JOY_X);
  int yValue = analogRead(JOY_Y);

  bool buttonPressed = (digitalRead(JOY_SW) == LOW);

  Serial.print("X: ");
  Serial.print(xValue);

  Serial.print(" | Y: ");
  Serial.print(yValue);

  Serial.print(" | Button: ");
  Serial.println(buttonPressed ? "PRESSED" : "RELEASED");

  delay(200);
}