
#include <Wire.h>

#define MPU_ADDR 0x68

// Write to an MPU register
void writeRegister(byte reg, byte value) {
  Wire.beginTransmission(MPU_ADDR);
  Wire.write(reg);
  Wire.write(value);
  Wire.endTransmission();
}

// Read signed 16-bit value
int16_t readValue() {
  uint8_t highByte = Wire.read();
  uint8_t lowByte = Wire.read();

  return (int16_t)((highByte << 8) | lowByte);
}

void setup() {
  Serial.begin(115200);
  delay(2000);

  Wire.begin();
  Wire.setClock(100000);

  Serial.println("MPU Sensor Test");

  // Wake up sensor
  writeRegister(0x6B, 0x01);

  // Digital low-pass filter
  writeRegister(0x1A, 0x03);

  // Sample rate: 100Hz
  writeRegister(0x19, 9);

  // Accelerometer range: +/- 2g
  writeRegister(0x1C, 0x00);

  // Gyroscope range: +/- 250 degrees/sec
  writeRegister(0x1B, 0x00);

  delay(200);

  Serial.println("Sensor ready!");
  Serial.println("-----------------------------------------");
}

void loop() {

  // Start reading at accelerometer X register
  Wire.beginTransmission(MPU_ADDR);
  Wire.write(0x3B);

  if (Wire.endTransmission(false) != 0) {
    Serial.println("I2C communication error!");
    delay(500);
    return;
  }

  // Read 14 bytes
  if (Wire.requestFrom(MPU_ADDR, 14) != 14) {
    Serial.println("Sensor data unavailable!");
    delay(500);
    return;
  }

  // Accelerometer
  int16_t ax = readValue();
  int16_t ay = readValue();
  int16_t az = readValue();

  // Temperature
  int16_t tempRaw = readValue();
  Serial.print("Raw temperature: ");
  Serial.println(tempRaw);
  
  // Gyroscope
  int16_t gx = readValue();
  int16_t gy = readValue();
  int16_t gz = readValue();

  // Convert accelerometer to g
  float accelX = ax / 16384.0;
  float accelY = ay / 16384.0;
  float accelZ = az / 16384.0;

  // Convert gyroscope to degrees/second
  float gyroX = gx / 131.0;
  float gyroY = gy / 131.0;
  float gyroZ = gz / 131.0;

  // Convert temperature to Celsius
  float temperature = (tempRaw / 340.0) + 36.53;

  // Print results
  Serial.print("ACCEL (g): ");
  Serial.print(accelX, 3);
  Serial.print(", ");
  Serial.print(accelY, 3);
  Serial.print(", ");
  Serial.print(accelZ, 3);

  Serial.print(" | GYRO (deg/s): ");
  Serial.print(gyroX, 3);
  Serial.print(", ");
  Serial.print(gyroY, 3);
  Serial.print(", ");
  Serial.print(gyroZ, 3);

  Serial.print(" | TEMP: ");
  Serial.print(temperature, 2);
  Serial.println(" C");

  delay(100);
}
