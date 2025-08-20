//  Interfacing Ultrasonic sensor
int trigg=2;
int echo=3;
float time;
float distance_cm;
float distance_inch;

void setup() {
  // put your setup code here, to run once:
Serial.begin(9600);
pinMode(trigg,OUTPUT);
pinMode(echo,INPUT);
digitalWrite(trigg,LOW);
pinMode(11,OUTPUT);
pinMode(12,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
digitalWrite(trigg,LOW);
delay(5);
digitalWrite(trigg,HIGH);
delay(10);
digitalWrite(trigg,LOW);
time = pulseIn(echo,HIGH);
distance_cm=(time*0.0343)/2;
distance_inch=(distance_cm/2.54);

Serial.print("Distance in cm= ");
Serial.print(distance_cm);
Serial.println("cm");

Serial.print("Distance in inch= ");
Serial.print(distance_inch);
Serial.println(" inch");

if(distance_cm > 10)
{
digitalWrite(12,HIGH);
digitalWrite(11,LOW);

}
else
{
digitalWrite(11,HIGH);
digitalWrite(12,LOW);

}
delay(1000);
}
