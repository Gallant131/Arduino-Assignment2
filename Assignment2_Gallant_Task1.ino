
int buzzerPin = 8;

void setup() {
  pinMode(buzzerPin, OUTPUT);
Serial.begin(9600);
Serial.println("Buzzer test starting...");
}

void loop() {
  
Serial.println("BEEP!");  
tone(buzzerPin, 1000;
delay(500); 
noTone(buzzerPin); 
delay(1500); 
}
