#include <Servo.h>  // Use the standard Arduino Servo library

const int trigPin = 9;  // Standard Arduino pin for Trigger
const int echoPin = 8;  // Standard Arduino pin for Echo
const int servoPin = 6; // Standard Arduino PWM pin for Servo

Servo myServo;

void setup() {
  Serial.begin(9600); // Standard Arduino baud rate
  
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  
  myServo.attach(servoPin);
  myServo.write(0); // Initialize position
}

void loop() {
  // Clear the trigPin
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  
  // Trigger the sensor by sending a 10us HIGH pulse
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  
  // Read the echoPin (returns travel time in microseconds)
  long duration = pulseIn(echoPin, HIGH);
  
  // Calculate distance in centimeters
  float distance = duration * 0.034 / 2;
  
  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  // Logic: If object is closer than 10cm, move servo to 90 degrees
  if (distance > 0 && distance < 10) {
    myServo.write(90);
  } else {
    myServo.write(0);
  }
  
  delay(200); // Wait for next reading
}
