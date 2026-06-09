#define led_vermelho 8
#define led_amarelo 9
#define led_verde 10

void setup() {
  // put your setup code here, to run once:
  pinMode(led_vermelho,OUTPUT);
  pinMode(led_amarelo,OUTPUT);
  pinMode(led_verde,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
    digitalWrite(led_vermelho,HIGH);
    digitalWrite(led_amarelo,LOW);
    digitalWrite(led_verde,LOW);
    delay(5000);

    digitalWrite(led_verde,HIGH);
    digitalWrite(led_vermelho,LOW);
    digitalWrite(led_amarelo,LOW);
    delay(5000);

    digitalWrite(led_verde,LOW);
    digitalWrite(led_vermelho,LOW);
    digitalWrite(led_amarelo,HIGH);
    delay(3000);
}
