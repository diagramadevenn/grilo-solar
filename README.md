# 🦗 Grilo Solar — Simulador de Som por Álgebra Booleana

Simulação do som de um grilo produzido por síntese eletrônica, baseada na obra **Grilo Solar n4** (2024) de Paulo Nenflidio e no caderno de atividades da **Escola Fundação Itaú**.

## Simulação online

Acesse e teste no Tinkercad (sem precisar montar nada):  
https://www.tinkercad.com/things/ewzKH4f1v0p-grilo?sharecode=T7ydq0wr20IFHWXv_TTLiJicqM1uhUybYGw2PCjj3Ns

## Como funciona

O som é gerado pela combinação de **três osciladores** usando a operação booleana **AND**:

| Oscilador | Função | Parâmetros |
|-----------|--------|------------|
| **A** | Controla silêncio/som | 1000 ms baixo → 189 ms alto |
| **B** | Efeito de trinado | 20 ms baixo → 7 ms alto |
| **C** | Tom agudo (frequência) | 3000 Hz |

A saída final é:

```
S = A * B * C
```

S só é `1` (som ativo) quando **todos** os osciladores estão em nível lógico alto simultaneamente.

## Código Arduino

```cpp
int PERIODO_SILENCIO = 1000; // período de silêncio em milissegundos
int PERIODO_ALTO = 7; // período do pulso de nível alto em milissegundos
int PERIODO_BAIXO = 20; // período do pulso de nível baixo em milissegundos
int TOM = 3000; // frequência do tom do som do grilo

void setup(){
  pinMode(11, OUTPUT); // piezo conectado no pino digital 11
}

void loop(){
  delay(PERIODO_SILENCIO); // este delay produz o intervalo de silêncio
  for(int i = 0; i < 7; i++){ // repete 7 vezes para criar o estridular do grilo
    tone(11, TOM, PERIODO_ALTO);
    delay(PERIODO_ALTO);
    noTone(11);
    delay(PERIODO_BAIXO);
  }
}
```

## Componentes necessários

- 1x Arduino Uno
- 1x Buzzer piezoelétrico passivo
- 1x Resistor 100 ohms

## Montagem

1. Conecte o resistor no pino 11 do Arduino
2. Conecte o outro lado do resistor no pino positivo do Piezo
3. Conecte o pino negativo do Piezo no GND do Arduino

## Personalizando

Experimente alterar os valores das variáveis no código:

- `PERIODO_SILENCIO` — pausa entre sequências de trinados (ms)
- `PERIODO_ALTO` — duração do pulso alto no trinado (ms)
- `PERIODO_BAIXO` — duração do pulso baixo no trinado (ms)
- `TOM` — frequência do som em Hz (3000 = 3 KHz)

## Contexto educacional

Projeto baseado no curso *Música e matemática: uma harmonia perfeita*, idealizado pela Escola Fundação Itaú.  
Obra original: **Grilo Solar n4** (2024) — Paulo Nenflidio.  
Conteúdo: Paulo Nenflidio e Cadu Souza.
