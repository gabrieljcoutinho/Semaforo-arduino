# Projeto Semáforo com Arduino

## Objetivo
Este código simula o funcionamento de um semáforo utilizando três LEDs:

- 🔴 LED Vermelho
- 🟡 LED Amarelo
- 🟢 LED Verde

O Arduino alterna entre os estados do semáforo automaticamente.

---

## Código

```cpp
#define led_vermelho 8
#define led_amarelo 9
#define led_verde 10

void setup() {
  pinMode(led_vermelho, OUTPUT);
  pinMode(led_amarelo, OUTPUT);
  pinMode(led_verde, OUTPUT);
}

void loop() {

  digitalWrite(led_vermelho, HIGH);
  digitalWrite(led_amarelo, LOW);
  digitalWrite(led_verde, LOW);
  delay(5000);

  digitalWrite(led_verde, HIGH);
  digitalWrite(led_vermelho, LOW);
  digitalWrite(led_amarelo, LOW);
  delay(5000);

  digitalWrite(led_verde, LOW);
  digitalWrite(led_vermelho, LOW);
  digitalWrite(led_amarelo, HIGH);
  delay(3000);
}
```

---

## Explicação do Código

### 1. Definição dos pinos

```cpp
#define led_vermelho 8
#define led_amarelo 9
#define led_verde 10
```

Define em quais pinos do Arduino cada LED está conectado.

| LED | Pino |
|------|------|
| Vermelho | 8 |
| Amarelo | 9 |
| Verde | 10 |

---

### 2. Função setup()

```cpp
void setup() {
  pinMode(led_vermelho, OUTPUT);
  pinMode(led_amarelo, OUTPUT);
  pinMode(led_verde, OUTPUT);
}
```

A função `setup()` executa apenas uma vez quando o Arduino é ligado.

Os comandos `pinMode(..., OUTPUT)` configuram os pinos como saída para controlar os LEDs.

---

### 3. Função loop()

A função `loop()` fica repetindo para sempre.

### Estado 1 - Sinal Vermelho

```cpp
digitalWrite(led_vermelho, HIGH);
digitalWrite(led_amarelo, LOW);
digitalWrite(led_verde, LOW);
delay(5000);
```

- Liga o LED vermelho.
- Desliga os LEDs amarelo e verde.
- Aguarda 5 segundos.

🔴 Pare.

---

### Estado 2 - Sinal Verde

```cpp
digitalWrite(led_verde, HIGH);
digitalWrite(led_vermelho, LOW);
digitalWrite(led_amarelo, LOW);
delay(5000);
```

- Liga o LED verde.
- Desliga os LEDs vermelho e amarelo.
- Aguarda 5 segundos.

🟢 Siga.

---

### Estado 3 - Sinal Amarelo

```cpp
digitalWrite(led_verde, LOW);
digitalWrite(led_vermelho, LOW);
digitalWrite(led_amarelo, HIGH);
delay(3000);
```

- Liga o LED amarelo.
- Desliga os LEDs vermelho e verde.
- Aguarda 3 segundos.

🟡 Atenção.

---

## Fluxo do Semáforo

```text
Vermelho (5s)
      ↓
Verde (5s)
      ↓
Amarelo (3s)
      ↓
Repete novamente
```

---

## Resultado Esperado

1. O LED vermelho fica ligado por 5 segundos.
2. O LED verde fica ligado por 5 segundos.
3. O LED amarelo fica ligado por 3 segundos.
4. O ciclo recomeça indefinidamente.

Este projeto é um dos exercícios mais utilizados para aprender lógica de programação, saídas digitais e controle de tempo com Arduino.
