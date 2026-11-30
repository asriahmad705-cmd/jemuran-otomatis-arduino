#include <Servo.h>

Servo myServo;

int rainSensorPin = A0;  // Pin analog untuk rain sensor
int servoPin = 8;        // Pin sinyal untuk motor servo
int threshold = 700;     // Ambang pembacaan sensor hujan

void setup() {
  myServo.attach(servoPin);
  myServo.write(0);
  pinMode(rainSensorPin, INPUT);
  Serial.begin(9600);
}

void loop() {
  int sensorValue = analogRead(rainSensorPin);
  Serial.print("Rain Sensor Value: ");
  Serial.println(sensorValue);

  int currentPos = myServo.read();

  if (sensorValue < threshold) {
    // Kondisi terdeteksi hujan: gerakkan servo menuju 90 derajat
    for (int pos = currentPos; pos <= 90; pos++) {
      myServo.write(pos);
      delay(15);
    }
  } else {
    // Kondisi tidak terdeteksi hujan: gerakkan servo menuju 0 derajat
    for (int pos = currentPos; pos >= 0; pos--) {
      myServo.write(pos);
      delay(15);
    }
  }

  delay(1000);
}
