#include <Servo.h>

Servo baseServo;
Servo shoulderServo;
Servo elbowServo;
Servo gripperServo;

void setup() {
  baseServo.attach(13);
  shoulderServo.attach(12);
  elbowServo.attach(11);
  gripperServo.attach(10);

  // Home position
  baseServo.write(90);
  shoulderServo.write(90);
  elbowServo.write(90);
  gripperServo.write(90);

  delay(1000);
}

void loop() {
  // Test base servo
  baseServo.write(45);
  delay(800);
  baseServo.write(135);
  delay(800);
  baseServo.write(90);
  delay(800);

  // Test shoulder servo
  shoulderServo.write(60);
  delay(800);
  shoulderServo.write(120);
  delay(800);
  shoulderServo.write(90);
  delay(800);

  // Test elbow servo
  elbowServo.write(60);
  delay(800);
  elbowServo.write(120);
  delay(800);
  elbowServo.write(90);
  delay(800);

  // Test gripper servo
  gripperServo.write(40);   // close
  delay(800);
  gripperServo.write(100);  // open
  delay(800);
  gripperServo.write(90);
  delay(1000);
}