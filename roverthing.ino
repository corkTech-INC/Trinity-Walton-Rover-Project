//defines pin numbers
int ENA = 3;  // PMW port
int ENB = 5;  // PMW port
// A is left motor, B is right motor

int IN1 = 8;   // - left motor input1
int IN2 = 9;   // - left motor input2
int IN3 = 10;  // - right motor input1
int IN4 = 11;  // - right motor input 2

int lOUT = 12;  // left IR sensor input
int rOUT = 13;  //  right Ir sensor input
//calibration values
int baseSpeed = 120;
float lTrim = 0.8;
float rTrim = 1;
int leftPMW = baseSpeed * lTrim;
int rightPMW = baseSpeed * rTrim;
float turnSpeed = 0.4;  // 0 for a full motor stop, decimal for any speed

int leftdetected = 0;
int rightdetected = 0;

void setup() {

  //sets up our pins to output or input
  pinMode(ENA, OUTPUT);
  pinMode(ENB, OUTPUT);

  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  pinMode(lOUT, INPUT);
  pinMode(rOUT, INPUT);

  delay(3000);  // waits 3 seconds before starting the motors
}
void loop() {
  
  int leftdetected = digitalRead(lOUT);
  int rightdetected = digitalRead(rOUT);  //LOW here means line is under the sensor

  //This basically just makes it so when the Right sensor detects something the right wheel slows down
  if (rightdetected == HIGH) {
    //goes max speed normally
    analogWrite(ENB, rightPMW);
    digitalWrite(IN3, HIGH);
    digitalWrite(IN4, LOW);
  } else if (rightdetected == LOW) {
    //slows down wheel
    analogWrite(ENB, rightPMW * turnSpeed);
    digitalWrite(IN3, HIGH);
    digitalWrite(IN4, LOW);
  }

  if (leftdetected == HIGH) {
    //goes max speed normally
    analogWrite(ENA, leftPMW);
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2, LOW);
  } else if (leftdetected == LOW) {
    //slows down wheel
    analogWrite(ENA, leftPMW * turnSpeed);
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2, LOW);
  }
}
