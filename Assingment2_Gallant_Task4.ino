
int segmentPins[] = {2, 3, 4, 5, 6, 7, 9}; 
]
int numSegments = 7;

byte digits[10][7] = {
{1, 1, 1, 1, 1, 1, 0}, // 0
{0, 1, 1, 0, 0, 0, 0}, // 1
{1, 1, 0, 1, 1, 0, 1}, // 2
{1, 1, 1, 1, 0, 0, 1}, // 3
{0, 1, 1, 0, 0, 1, 1}, // 4
{1, 0, 1, 1, 0, 1, 1}, // 5
{1, 0, 1, 1, 1, 1, 1}, // 6
{1, 1, 1, 0, 0, 0, 0}, // 7
{1, 1, 1, 1, 1, 1, 1}, // 8
{1, 1, 1, 1, 0, 1, 1}, // 9
};

void showDigit(int n) {
if (n < 0 || n > 9) return;
}
for (int i = 0; i < numSegments; i++) {


digitalWrite(segmentPins[i], digits[n][i]);
}


void setup() {
Serial.begin(9600);

for (int i = 0; i < numSegments; i++) {
pinMode(segmentPins[i], OUTPUT);
  }
}

void loop() {
   
for (int n = 0; n <= 9; n++) {
Serial.print("Showing: ");
Serial.println(n);
showDigit(n);
delay(1000);
   }  
}
