
//defines pin numbers
int ENA = 3; //red
int ENB = 5; //blue
// A is left motor, B is right motor

int IN1 = 8; // - left motor input1
int IN2 = 9; // - left motor input2
int IN3 = 10; // - right motor input1
int IN4 = 11; // - right motor input 2

int lMotorSpeed = 255;
int rMotorSpeed = 200;

void setup() {

//sets our pins to output
  pinMode(ENA, OUTPUT);
  pinMode(ENB, OUTPUT);

  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);


}

void loop() {
//sets the speed of the motor to the MAXXXXX
  analogWrite(ENA, lMotorSpeed);
  analogWrite(ENB, rMotorSpeed);

//gets both motors in the foward moving position
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);


}
