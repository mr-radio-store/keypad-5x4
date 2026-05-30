/*
Servo 9G Usage 

Wire Connections:
    Servo signal wire → Arduino Pin 9
    Servo VCC (usually red) → 5V on Arduino
    Servo GND (usually black or brown) → GND on Arduino

***
Expected Result
On running this code:
    The servo will rotate to 0° and pause for 1 second.
    Then it moves to 90° (center) and pauses for 1 second.
    Then it moves to 180° (maximum position) and pauses for 1 second.
    This sequence repeats forever.
***
*/

#include <Servo.h>  // Include the Servo library

Servo myServo;      // Create a Servo object

void setup() {
  myServo.attach(9);  // Attach the servo signal wire to pin 9
}

void loop() {
  myServo.write(0);    // Move servo to 0 degrees
  delay(1000);         // Wait for 1 second
  
  myServo.write(90);   // Move servo to 90 degrees
  delay(1000);         // Wait for 1 second
  
  myServo.write(180);  // Move servo to 180 degrees
  delay(1000);         // Wait for 1 second
}
