
#include <Wire.h>

#define MPU_ADDR 0x68

const float ACCEL_SCALE = 16384.0;
const float GYRO_SCALE = 131.0;
const int SAMPLES = 2000;

float aOffset[3];
float gOffset[3];

int16_t raw[7];

void writeReg(byte reg, byte value) {
  Wire.beginTransmission(MPU_ADDR);
  Wire.write(reg);
  Wire.write(value);
  Wire.endTransmission();
}

int16_t read16() {
  uint8_t h = Wire.read();
  uint8_t l = Wire.read();
  return (int16_t)((h << 8) | l);
}

bool readSensor() {
  Wire.beginTransmission(MPU_ADDR);
  Wire.write(0x3B);

  if (Wire.endTransmission(false) != 0)
    return false;

  if (Wire.requestFrom(MPU_ADDR, (uint8_t)14) != 14) {
    while (Wire.available()) Wire.read();
    return false;
  }

  for (int i = 0; i < 7; i++)
    raw[i] = read16();

  return true;
}


void calibrate() {

  long sumAX = 0;
  long sumAY = 0;
  long sumAZ = 0;

  long sumGX = 0;
  long sumGY = 0;
  long sumGZ = 0;

  int successful = 0;

  Serial.println("\nStarting calibration...");
  Serial.println("Keep sensor flat and completely still.");

  delay(3000);

  for (int i = 0; i < SAMPLES; i++) {

    if (readSensor()) {

      sumAX += raw[0];
      sumAY += raw[1];
      sumAZ += raw[2];

      // Correct gyro array indexes
      sumGX += raw[4];
      sumGY += raw[5];
      sumGZ += raw[6];

      successful++;
    }

    if ((i + 1) % 200 == 0) {
      Serial.print("Calibration progress: ");
      Serial.print(i + 1);
      Serial.print("/");
      Serial.println(SAMPLES);
    }

    delay(3);
  }

  if (successful < 1000) {
    Serial.println("Calibration failed!");
    while (true) delay(1000);
  }

  // Calculate averages
  float avgAX = (float)sumAX / successful;
  float avgAY = (float)sumAY / successful;
  float avgAZ = (float)sumAZ / successful;

  float avgGX = (float)sumGX / successful;
  float avgGY = (float)sumGY / successful;
  float avgGZ = (float)sumGZ / successful;

  // Accelerometer offsets
  aOffset[0] = avgAX;
  aOffset[1] = avgAY;
  aOffset[2] = avgAZ - ACCEL_SCALE;

  // Gyroscope offsets
  gOffset[0] = avgGX;
  gOffset[1] = avgGY;
  gOffset[2] = avgGZ;

  Serial.println("\nCALIBRATION COMPLETE");

  Serial.println("\nAccelerometer offsets:");
  Serial.println(aOffset[0], 2);
  Serial.println(aOffset[1], 2);
  Serial.println(aOffset[2], 2);

  Serial.println("\nGyroscope offsets:");
  Serial.println(gOffset[0], 2);
  Serial.println(gOffset[1], 2);
  Serial.println(gOffset[2], 2);
}


void setup() {

  Serial.begin(115200);
  delay(2000);

  Serial.println("MPU calibration program");

  Wire.begin();
  Wire.setClock(100000);

  writeReg(0x6B, 0x01);
  writeReg(0x1A, 0x03);
  writeReg(0x19, 9);
  writeReg(0x1C, 0x00);
  writeReg(0x1B, 0x00);

  delay(100);

  calibrate();
}


void loop() {

  if (!readSensor()) {
    Serial.println("Sensor read error!");
    delay(500);
    return;
  }

  Serial.print("RAW GYRO: ");

  Serial.print(raw[4]);
  Serial.print(", ");

  Serial.print(raw[5]);
  Serial.print(", ");

  Serial.print(raw[6]);

  Serial.print(" | CORRECTED GYRO: ");

  float gx = (raw[4] - gOffset[0]) / GYRO_SCALE;
  float gy = (raw[5] - gOffset[1]) / GYRO_SCALE;
  float gz = (raw[6] - gOffset[2]) / GYRO_SCALE;

  Serial.print(gx, 3);
  Serial.print(", ");
  Serial.print(gy, 3);
  Serial.print(", ");
  Serial.println(gz, 3);

  delay(100);
}
