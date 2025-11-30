const int t=9;
  const int e=8;
  long dur;
  int dis;
  

void setup() {
  pinMode(t,OUTPUT);
  pinMode(e,INPUT);
  Serial.begin(9600);
  // put your setup code here, to run once:


}

void loop() {
  digitalWrite(t,LOW);
  delayMicroseconds(2);
  digitalWrite(t,HIGH);
  delayMicroseconds(10);
  digitalWrite(t,LOW);
  dur=pulseIn(e,HIGH);
  dis=(dur*0.034)/2;
  Serial.print("Distance");
  Serial.print(dis);
  Serial.println("cm");
  // put your main code here, to run repeatedly:

}
