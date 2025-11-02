const int BUTTON_PIN = 2;
const int LED_PIN1 = LED_BUILTIN;
const int led2Pin = 7;
const int lightPin = 3;

volatile bool led1State = false;
volatile bool led2State = false;

void handleBtn(){
  led1State = !led1State;
  digitalWrite(LED_PIN1, led1State);
}
void handleLight() {
  led2State = !led2State;
  digitalWrite(led2Pin, led2State);
}
void setup(){
  pinMode(LED_PIN1, OUTPUT);
  pinMode(BUTTON_PIN, INPUT_PULLUP);
  pinMode(led2Pin, OUTPUT);
  pinMode(lightPin, INPUT);
  attachInterrupt(digitalPinToInterrupt(BUTTON_PIN), handleBtn, FALLING);
  attachInterrupt(digitalPinToInterrupt(lightPin), handleLight, RISING);
  Serial.begin(115200);
}
void loop() {
  // Just print when LED1 changes
  int lightValue = digitalRead(lightPin);
  Serial.print("LED1 = ");
  Serial.println(led1State ? "ON" : "OFF");
  Serial.print(" | LED2 = ");
  Serial.println(led2State ? "ON" : "OFF");
  Serial.println();
  Serial.print("Light Sensor Value = ");
  Serial.println(lightValue); 

  delay(2000); // slow down messages
}