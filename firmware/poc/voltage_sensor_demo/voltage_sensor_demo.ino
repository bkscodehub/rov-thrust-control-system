const int voltagePin = A0;

// Zero offset measured with sensor input shorted
const float VOLTAGE_OFFSET = 0.17;

// Number of samples to average
const int NUM_SAMPLES = 50;

void setup() {
  Serial.begin(9600);
}

void loop() {

  long sum = 0;

  // Take multiple readings
  for (int i = 0; i < NUM_SAMPLES; i++) {
    sum += analogRead(voltagePin);
    delay(2);
  }

  // Average ADC reading
  float raw = (float)sum / NUM_SAMPLES;

  // Convert ADC reading to voltage at Arduino pin
  float sensorVoltage = raw * (5.0 / 1023.0);

  // Convert to actual measured voltage
  float actualVoltage = sensorVoltage * 5.0;

  // Remove offset
  actualVoltage -= VOLTAGE_OFFSET;

  // Prevent negative values
  if (actualVoltage < 0) {
    actualVoltage = 0;
  }

  // Display results
  Serial.print("Raw ADC: ");
  Serial.print(raw, 1);

  Serial.print("  Sensor V: ");
  Serial.print(sensorVoltage, 3);

  Serial.print(" V  Actual V: ");
  Serial.print(actualVoltage, 2);
  Serial.println(" V");

  delay(500);
}