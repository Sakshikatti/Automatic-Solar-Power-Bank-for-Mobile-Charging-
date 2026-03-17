#include <Servo.h>

// Define LDR pin
const int ldrPin = A0;

// Define servo motor pins
const int servo1Pin = 9;
const int servo2Pin = 10;

// Define threshold value for LDR
const int threshold = 200;

Servo servo1;
Servo servo2;

void setup() {
  // Initialize serial communication
  Serial.begin(9600);

  // Attach servo motors to pins
  servo1.attach(servo1Pin);
  servo2.attach(servo2Pin);
}

void loop() {
  // Read value from LDR
  int ldrValue = analogRead(ldrPin);

  // Print LDR value to serial monitor
  Serial.print("LDR Value: ");
  Serial.println(ldrValue);

  // Check if LDR value is greater than threshold
  if (ldrValue <= threshold) {
    // Rotate servo1 to 180 degrees
    servo1.write(0);

    // Rotate servo2 to 0 degrees
    servo2.write(180);
  } else {
    // Rotate servo1 to 0 degrees
    servo1.write(180);

    // Rotate servo2 to 180 degrees
    servo2.write(0);
  }

  // Add a small delay to avoid rapid readings
  delay(100);
}