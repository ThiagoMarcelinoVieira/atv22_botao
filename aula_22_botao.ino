int LED1 = 2; //LED conectado ao pino 13
int LED2 = 3; //LED conectado ao pino 13
int BOTAO1 = 4;
int BOTAO2 = 5;

int ESTADO_BOTAO1 = 0; //Variável para leitura do estado do Botão 1
int ESTADO_BOTAO2 = 0; //Variável para leitura do estado do Botão 2

int VAR1 = 0;
int VAR2 = 0;
int VAR3 = 0;
int VAR4 = 0;

void setup()
{
 pinMode(LED1, OUTPUT); //Pino 10 do arduino como saída
 pinMode(BOTAO1, INPUT); //Pino com botão será entrada
 pinMode(LED2, OUTPUT); //Pino 10 do arduino como saída
 pinMode(BOTAO2, INPUT); //Pino com botão será entrada
}

void loop()
{
 // ========= LED VERDE (ACENDE E APAGA) =========
 VAR1 = digitalRead(BOTAO1); //Armazena o Estado do botão.
 if (VAR1 == 1 && VAR2 == 0) //Se botão estiver pressionado (HIGH)
 {
  ESTADO_BOTAO1 = 1 - ESTADO_BOTAO1;
  delay(20);
 }
 VAR2=VAR1;
 if(ESTADO_BOTAO1 == 1){
  digitalWrite(LED1, 1);//Acende o led conectado ao pino 13
 }
 else //se não estiver pressionado
 {
  digitalWrite(LED1, 0); //Apaga o led conectado ao pino 13
 }
 
 // ========= LED AMARELO (PISCA) ========= 
 VAR3 = digitalRead(BOTAO2); //Armazena o Estado do botão.
 if (VAR3 == 1 && VAR4 == 0) //Se botão estiver pressionado (HIGH)
 {
  ESTADO_BOTAO2 = 1 - ESTADO_BOTAO2;
  delay(20);
 }
 VAR4=VAR3;
 if(ESTADO_BOTAO2 == 1){
  digitalWrite(LED2, 1);//Acende o led conectado ao pino 13
  delay(200);
  digitalWrite(LED2, 0);//Apaga o led conectado ao pino 13
  delay(200);
 }
 else //se não estiver pressionado
 {
  digitalWrite(LED2, 0); //Apaga o led conectado ao pino 13
 }
}