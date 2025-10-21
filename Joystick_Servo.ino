#include <Servo.h>

Servo myServo;     
int x_pin = A0;    
int x_val;        
int angle;         

void setup() {
  pinMode(x_pin, INPUT);
  myServo.attach(9); 
  Serial.begin(9600);

  pinMode(A2, OUTPUT);
  digitalWrite(A2, HIGH);
  pinMode(A3, OUTPUT);
  digitalWrite(A3, LOW);
}

void loop() {
  x_val = analogRead(x_pin);
  
  angle = map(x_val, 0, 1023, 0, 180);

  myServo.write(angle); 
  Serial.print("Joystick: ");
  Serial.print(x_val);
  Serial.print("  Servo Angle: ");
  Serial.println(angle);

  delay(20);
}