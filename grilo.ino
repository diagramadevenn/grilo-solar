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
