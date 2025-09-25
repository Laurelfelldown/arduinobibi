 const int R = 3;
 const int G = 4;
 const int B = 5;
void setup() {
  pinMode(R,OUTPUT);
  pinMode(G,OUTPUT);
  pinMode(B,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
   digitalWrite(R,HIGH);
   digitalWrite(G,HIGH);
   digitalWrite(B,HIGH);
   delay(500);

   digitalWrite(R,LOW);
   digitalWrite(G,HIGH);
   digitalWrite(B,LOW);
   delay(500);

   digitalWrite(R,HIGH);
   digitalWrite(G,HIGH);
   digitalWrite(B,LOW);
   delay(500);

   digitalWrite(R,HIGH);
   digitalWrite(G,LOW);
   digitalWrite(B,LOW);
   delay(500);
   
   digitalWrite(R,LOW);
   digitalWrite(G,LOW);
   digitalWrite(B,LOW);
   delay(500);
}
