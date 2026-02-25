// // Smart Irrigation System

// const int moisturePin = A0;     // Soil sensor
// const int pumpPin = 7;          // Relay module
// int moistureValue = 0;
// int moisturePercent = 0;

// // Adjust this value based on your soil condition
// int threshold = 40;   // Below 40% = Dry soil

// void setup() {
//   Serial.begin(9600);
//   pinMode(pumpPin, OUTPUT);
//   digitalWrite(pumpPin, HIGH);  
// }

// void loop() {

//   moistureValue = analogRead(moisturePin);


//   moisturePercent = map(moistureValue, 1023, 0, 0, 100);

//   Serial.print("Moisture Value: ");
//   Serial.print(moistureValue);
//   Serial.print(" | Moisture Percentage: ");
//   Serial.print(moisturePercent);
//   Serial.println("%");

//   if (moisturePercent < threshold) {
//     Serial.println("Soil is Dry - Pump ON");
//     digitalWrite(pumpPin, LOW);   // Turn pump ON
//   } 
//   else {
//     Serial.println("Soil is Wet - Pump OFF");
//     digitalWrite(pumpPin, HIGH);  // Turn pump OFF
//   }

//   delay(2000);
// }


#define moisturePin A0
#define pumpPin 7

int moistureValue;
int moisturePercent;

void setup() {
  Serial.begin(9600);
  pinMode(pumpPin, OUTPUT);
}

void loop() {

  moistureValue = analogRead(moisturePin);

  moisturePercent = map(moistureValue, 1023, 0, 0, 100);
  moisturePercent = constrain(moisturePercent, 0, 100);

  Serial.print("Moisture %: ");
  Serial.println(moisturePercent);

  if (moisturePercent <= 30) {
    digitalWrite(pumpPin, HIGH);
    Serial.println("Pump ON");
  } 
  else {
    digitalWrite(pumpPin, LOW);
    Serial.println("Pump OFF");
  }

  delay(1000);
}