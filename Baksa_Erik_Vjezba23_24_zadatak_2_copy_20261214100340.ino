#define tipkalo1 2
#define tipkalo2 3
#define crvenaled 11
#define zutaled 10
#define zelenaled 9

bool stanjeT1;
bool stanjeT2;
bool zadnjeStanjeTipkalo1 = HIGH;
byte rezimRada = 0;

  void
  setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);

  pinMode(tipkalo1, INPUT_PULLUP);
  pinMode(tipkalo2, INPUT_PULLUP);
  pinMode(crvenaled, OUTPUT);
  pinMode(zelenaled, OUTPUT);
  pinMode(zutaled, OUTPUT);

  digitalWrite(crvenaled, LOW);
  digitalWrite(zutaled, LOW);
  digitalWrite(zelenaled, LOW);

}

void loop() {
  // put your main code here, to run repeatedly:
  stanjeT1 = digitalRead(tipkalo1);
  stanjeT2 = digitalRead(tipkalo2);

  if (stanjeT2 == LOW) {
    rezimRada = 0;
  }

  if (stanjeT1 ==LOW && zadnjeStanjeTipkalo1 == HIGH) {
    rezimRada = (rezimRada + 1) % 4;
  }
  zadnjeStanjeTipkalo1 = stanjeT1;

  Serial.print("Rezim rada: "); Serial.println(rezimRada);

  delay(150);

  switch (rezimRada) {
    case 0:
    digitalWrite(zelenaled, LOW);
    digitalWrite(zutaled, LOW);
    digitalWrite(crvenaled, LOW);
    Serial.println("Rezim 0: ISKLJUCEWNO");
    break;
    case 1:
    digitalWrite(zelenaled, HIGH);
    digitalWrite(zutaled, LOW);
    digitalWrite(crvenaled, LOW);
    Serial.println("Rezim 1: EKO RAD");
    break;
    case 2:
    digitalWrite(zelenaled, LOW);
    digitalWrite(zutaled, HIGH);
    digitalWrite(crvenaled, LOW);
    Serial.println("Rezim 2: POJACANI RAD");
    break;
    case 3:
    digitalWrite(zelenaled, LOW);
    digitalWrite(zutaled, LOW);
    digitalWrite(crvenaled, HIGH);
    Serial.println("Rezim 3: MAKSIMALNO OPTERECENJE");
    break;
    default:
    digitalWrite(zelenaled, HIGH);
    digitalWrite(zutaled, HIGH);
    digitalWrite(crvenaled, HIGH);
    Serial.println("Nepoznati rezim!");
    break;
  }
}
