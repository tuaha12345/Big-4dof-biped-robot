#include <Servo.h>

// Servo objects
Servo knee1;
Servo knee2;
Servo foot1;
Servo foot2;

// Pins
const int servoPin1 = 8;
const int servoPin2 = 9;
const int servoPin3 = 10;
const int servoPin4 = 11;

// Smoothness control
int stepDelay = 12;   // smaller = faster 12
int stepSize  = 2;    // smaller = smoother 1

// ---------- SMOOTH MOVE FUNCTION ----------
void smoothMove(Servo &s, int from, int to) {
  if (from < to) {
    for (int pos = from; pos <= to; pos += stepSize) {
      s.write(pos);
      delay(stepDelay);
    }
  } else {
    for (int pos = from; pos >= to; pos -= stepSize) {
      s.write(pos);
      delay(stepDelay);
    }
  }
}

void setup() {
  foot1.attach(servoPin2);
  knee1.attach(servoPin1);
  foot2.attach(servoPin4);
  knee2.attach(servoPin3);

  // Neutral position
  knee1.write(80);
  knee2.write(90);
  foot1.write(90);
  foot2.write(100);

  delay(1000);
}

void loop() {
  // knee1.write(80);
  // knee2.write(90);
  // ---------- RIGHT BEND ----------
  smoothMove(foot1, 90, 70);
  smoothMove(foot2, 100, 80);

    // ---------- LEFT LEG FORWARD ----------
  smoothMove(knee1, 90, 70);
  smoothMove(knee2, 100, 80);

   // feet ----- level-----  
  smoothMove(foot2,80,100);
  smoothMove(foot1,70,90);
    // ---------- LEFT BEND ----------
  smoothMove(foot2, 100, 120);
  smoothMove(foot1, 90, 110);


    // ---------- LEFT LEG level ----------
  smoothMove(knee1, 70,80);
  smoothMove(knee2, 80,90);

      // ---------- RIGHT LEG forward ----------
  smoothMove(knee2, 90,100);
  smoothMove(knee1, 80,90);
  



  // // ---------- FEET LEVEL ----------
  // smoothMove(foot2, 80, 100);
  // smoothMove(foot1, 70, 90);



  smoothMove(foot1, 110, 90);
  smoothMove(foot2, 120, 100);
  

  // // ---------- LEFT LEG LEVEL ----------
  // smoothMove(knee2, 70, 90);
  // smoothMove(knee1, 100, 80);
 

  // // ---------- FEET LEVEL ----------
  // smoothMove(foot1, 110, 90);
  // smoothMove(foot2, 110, 100);


}
