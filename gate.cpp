
#include<Servo.h>
Servo myS;
int sPin=11;
long duration;
float distance;
int trig=13;
int echo=12;
float s=0.0343;
void setup(){
Serial.begin(9600);
myS.attach(sPin);
pinMode(trig,OUTPUT);
pinMode(echo,INPUT);
}
void loop(){
myS.write(120);
digitalWrite(trig,LOW);
delayMicroseconds(2);
digitalWrite(trig,HIGH);
delayMicroseconds(10);
digitalWrite(trig,LOW);
duration=pulseIn(echo,HIGH);
distance=(duration*s)/2.;
if(distance<6){
myS.write(13);
}
delay(2500);
}
