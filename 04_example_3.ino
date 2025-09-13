#define PIN_LED 13
unsigned int count, toggle;
void setup() {
  // put your setup code here, to run once:
  pinMode(PIN_LED, OUTPUT);
  Serial.begin(115200);
  Serial.println("Hello World!");
  count=toggle=0;
  digitalWrite(PIN_LED, toggle);
}

void loop() {
  // put your main code here, to run repeatedly:
  toggle=toggle_state(toggle);
  Serial.println(count++);
  digitalWrite(PIN_LED, toggle);
  toggle++;
  delay(1000);
}

int toggle_state (int toggle){
  toggle = toggle%2;
  return toggle;
}
