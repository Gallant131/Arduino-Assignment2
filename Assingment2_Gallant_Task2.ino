
int buzzerPin = 8;

int notes[] = {262, 294, 330, 349, 392, 440, 494};

int numNotes = 7;

int noteDuration = 400;

void setup() {
  pinMode(buzzerPin, OUTPUT);
Serial.begin(9600);

}

void loop() {
  Serial.println("Playing scale...");

for (int i = 0; i < numNotes; i++) {
Serial.print("Note");
Serial.print(i);
Serial.print(": ");
Serial.print(notes[i]);
Serial.println(" Hz");
tone(buzzerPin, notes[i], noteDuration);
delay(noteDuration + 50); 
}
delay(2000); 
}
