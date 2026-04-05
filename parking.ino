#include <Servo.h>

int trig = 9;
int echo = 10;
Servo gate;

void setup() {
  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);
  gate.attach(6);
  Serial.begin(9600);
}

void loop() {
  long duration;
  int distance;

  digitalWrite(trig, LOW);
  delayMicroseconds(2);
  digitalWrite(trig, HIGH);
  delayMicroseconds(10);
  digitalWrite(trig, LOW);

  duration = pulseIn(echo, HIGH);
  distance = duration * 0.034 / 2;

  Serial.print("Distance: ");
  Serial.println(distance);

  if (distance < 10) {
    gate.write(90); // Open gate
  } else {
    gate.write(0);  // Close gate
  }

  delay(500);
}
