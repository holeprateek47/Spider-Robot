#include <Servo.h>
#include <FlexiTimer2.h>
 
Servo servo[4][3];
 
// Extra servos on A2, A3, A4
Servo extraServo1; // A2
char msg='0';
 
 
int servo_pins[4][3] = {
  {2, 3, 4},
  {5, 6, 7},
  {8, 9, 10},
  {11, 12, 13}
};
 
int servo_initial[4][3] = {
  {90, 90, 90},
  {90, 90, 90},
  {90, 90, 90},
  {90, 90, 90}
};
 
void servo_setup() {
  for (int i = 0; i < 4; i++) {
    for (int j = 0; j < 3; j++) {
      servo[i][j].attach(servo_pins[i][j]);
      extraServo1.attach(A0);
      servo[i][j].write(servo_initial[i][j]);
    }
  }
}
 
void stand() {
  for (int i = 0; i < 4; i++) {
    servo[i][0].write(90);
    servo[i][1].write(90);
    servo[i][2].write(90);
  }
}
 
void sit() {
  for (int i = 0; i < 4; i++) {
    servo[i][0].write(90);
    servo[i][1].write(90);
    servo[i][2].write(0);
  }
}
 
void step_forward(int steps) {
  for (int i = 0; i < steps; i++) {
    servo[0][2].write(0);
    servo[1][2].write(0);
    delay(100);
    servo[0][1].write(45);
    servo[1][1].write(135);
    delay(100);
    servo[0][2].write(90);
    servo[1][2].write(90);
    delay(100);
    servo[0][1].write(90);
    servo[1][1].write(90);
    delay(100);
    servo[2][2].write(0);
    servo[3][2].write(0);
    delay(100);
    servo[2][1].write(45);
    servo[3][1].write(135);
    delay(100);
    servo[2][2].write(90);
    servo[3][2].write(90);
    delay(100);
    servo[2][1].write(90);
    servo[3][1].write(90);
    delay(100);
  }
}
 
void step_back(int steps) {
  for (int i = 0; i < steps; i++) {
    servo[0][2].write(0);
    servo[1][2].write(0);
    delay(100);
    servo[0][1].write(135);
    servo[1][1].write(45);
    delay(100);
    servo[0][2].write(90);
    servo[1][2].write(90);
    delay(100);
    servo[0][1].write(90);
    servo[1][1].write(90);
    delay(100);
    servo[2][2].write(0);
    servo[3][2].write(0);
    delay(100);
    servo[2][1].write(135);
    servo[3][1].write(45);
    delay(100);
    servo[2][2].write(90);
    servo[3][2].write(90);
    delay(100);
    servo[2][1].write(90);
    servo[3][1].write(90);
    delay(100);
  }
}
 
void turn_left(int steps) {
  for (int i = 0; i < steps; i++) {
    servo[0][2].write(0);
    servo[1][2].write(0);
    delay(100);
    servo[0][1].write(135);
    servo[1][1].write(135);
    delay(100);
    servo[0][2].write(90);
    servo[1][2].write(90);
    delay(100);
    servo[0][1].write(90);
    servo[1][1].write(90);
    delay(100);
    servo[2][2].write(0);
    servo[3][2].write(0);
    delay(100);
    servo[2][1].write(135);
    servo[3][1].write(135);
    delay(100);
    servo[2][2].write(90);
    servo[3][2].write(90);
    delay(100);
    servo[2][1].write(90);
    servo[3][1].write(90);
    delay(100);
  }
}
 
void turn_right(int steps) {
  for (int i = 0; i < steps; i++) {
    servo[0][2].write(0);
    servo[1][2].write(0);
    delay(100);
    servo[0][1].write(45);
    servo[1][1].write(45);
    delay(100);
    servo[0][2].write(90);
    servo[1][2].write(90);
    delay(100);
    servo[0][1].write(90);
    servo[1][1].write(90);
    delay(100);
    servo[2][2].write(0);
    servo[3][2].write(0);
    delay(100);
    servo[2][1].write(45);
    servo[3][1].write(45);
    delay(100);
    servo[2][2].write(90);
    servo[3][2].write(90);
    delay(100);
    servo[2][1].write(90);
    servo[3][1].write(90);
    delay(100);
  }
}
 
void body_dance(int times) {
  for (int i = 0; i < times; i++) {
    servo[0][0].write(45);
    servo[1][0].write(135);
    servo[2][0].write(45);
    servo[3][0].write(135);
    delay(300);
    servo[0][0].write(135);
    servo[1][0].write(45);
    servo[2][0].write(135);
    servo[3][0].write(45);
    delay(300);
  }
}
 
void hand_wave(int times) {
  for (int i = 0; i < times; i++) {
    servo[0][2].write(0);
    delay(300);
    servo[0][1].write(45);
    delay(300);
    servo[0][1].write(135);
    delay(300);
    servo[0][1].write(45);
    delay(300);
    servo[0][1].write(90);
    delay(300);
    servo[0][2].write(90);
  }
}
 
void hand_shake(int times) {
  for (int i = 0; i < times; i++) {
    servo[1][2].write(0);
    delay(300);
    servo[1][1].write(45);
    delay(300);
    servo[1][1].write(135);
    delay(300);
    servo[1][1].write(45);
    delay(300);
    servo[1][1].write(90);
    delay(300);
    servo[1][2].write(90);
  }
}
 
void setup() {
  Serial.begin(115200);

 
  servo_setup();
  FlexiTimer2::set(20, stand);  // refresh pose every 20ms
  FlexiTimer2::start();
 
  // Attach extra servos on A2, A3, A4
  extraServo1.attach(A0);
  extraServo1.write(90);  // Initial position
 
}
 
void loop() {
  if (Serial.available()>0)
{
msg=Serial.read();
 
    if (msg == "F") {  step_forward(5);  }
    else if (msg == "B") { step_back(5);  }
    else if (msg == "L") {  turn_left(2); }
    else if (msg == "R") { turn_right(2); }
    else if (msg == "S") {  stand();  }
    else if (msg == "Z") { sit();  }
    else if (msg == "W") hand_wave(3);
    else if (msg == "X") hand_shake(3);
    else if (msg == "D") { body_dance(2); }
 
 
  }
}