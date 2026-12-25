#define sen2 6
#define buzz 2
#define led1 4
#define led2 3
void setup(){
Serial.begin(9600);
pinMode(sen1, INPUT);
pinMode(sen2, INPUT);
pinMode(buzz, OUTPUT);
pinMode(led1, OUTPUT);
pinMode(led2, OUTPUT);
}
void loop(){
int GAS1=analogRead(pot1);
int GAS2=analogRead(pot2);
int LEAKAGE1=digitalRead(sen1);
int LEAKAGE2=digitalRead(sen2);
digitalWrite(buzz, HIGH);
Serial.print("THE GAS VALUE 1:");
Serial.println(GAS1);
Serial.print("THE GAS VALUE 2:");
Serial.println(GAS2);
Serial.print("LEAKAGE AT FIRST FLOOR:");
Serial.println(LEAKAGE1);
  Serial.print("LEAKAGE AT SECOND FLOOR:");
Serial.println(LEAKAGE2);
if(GAS1>=300 && GAS2>=300){
Serial.println("GAS LEVEL IS OKAY");
digitalWrite(led1, LOW);
digitalWrite(led2, LOW);
}
else if(GAS1>=300 && GAS2<300){
Serial.println("GAS 2 NEED ATTENTION");
digitalWrite(led2, HIGH);
digitalWrite(led1, LOW);
}
else if(GAS1<300 && GAS2>=300){
Serial.println("GAS 1 NEED ATTENTION");
digitalWrite(led1, HIGH);
digitalWrite(led2, LOW);
}
else{
Serial.println("BOTH GASES NEED ATTENTION");
digitalWrite(led2, HIGH);
digitalWrite(led1, HIGH);
}
if(LEAKAGE1==LOW && LEAKAGE2==LOW){
Serial.println("BOTH FLOORS ARE SAFE");
}
else if(LEAKAGE1==HIGH && LEAKAGE2==LOW){
Serial.println("FLOOR 1 IS IN DANGER");
digitalWrite(buzz, HIGH);
}
else if(LEAKAGE1==LOW && LEAKAGE2==HIGH){
Serial.println("FLOOR 2 IS IN DANGER");
digitalWrite(buzz, HIGH);
}
else{
Serial.println("BOTH FLOORS ARE IN DANGER");
digitalWrite(buzz, HIGH);
}
delay(2000);
}
