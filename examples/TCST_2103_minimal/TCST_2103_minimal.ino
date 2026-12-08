// minimal Beispiel für die Gabel-Lichtschranke TCST 2103.
// für eine Anleitung schaue in die readme.md Datei.

int inputPin = 2; // change this to the digital input pin you want to read

void setup() {
  Serial.begin(115200); 
  pinMode(inputPin, INPUT); // set the input pin as an input
}

void loop() {
  int inputState = digitalRead(inputPin); // read the state of the input pin
  if (inputState == HIGH) {
    Serial.println("Input is HIGH");
  } else {
    Serial.println("Input is LOW");
  }
  delay(500); 
}
