 int pot=A0;
 int tonePin=3;

void setup() {
  // put your setup code here, to run once:
  pinMode(pot,INPUT);
  pinMode(tonePin,OUTPUT);

}

void loop() {
  // put your main code here, to run repeatedly:
  int potRead=analogRead(pot);
  int toneLevel = map(potRead,0,1023,50,400);

  tone(tonePin,toneLevel);
  delay(20);

}
