
int segmentPins[] = {2, 3, 4, 5, 6, 7, 9};
char segmentNames[] = {'a', 'b', 'c', 'd', 'e', 'f', 'g'};
int numSegments = 7;

void setup() {
  
Serial.begin(9600);

for (int i = 0; i < numSegments; i++) {
pinMode(segmentPins[i], OUTPUT);
digitalWrite(segmentPins[i], LOW);
}
Serial.println("Starting segment test...");
}

void loop() {
  

for (int i = 0; i < numSegments; i++) {
Serial.print("Lighting segment ");
Serial.println(segmentNames[i]);
digitalWrite(segmentPins[i], HIGH); 
delay(800); 
digitalWrite(segmentPins[i], LOW); 
}
delay(1000); 
}
