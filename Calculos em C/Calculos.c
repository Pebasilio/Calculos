#include <stdio.h>
#include <stdlib.h>

#define NUM_VEICULOS 5

float lerDistancia() {
float distancia;
do {
printf("Informe a distancia percorrida pelo veiculo (em km): ");
scanf("%f", &distancia);
if (distancia <= 0) {
printf("A distancia deve ser maior que zero. Tente novamente.\n");
}
} while (distancia <= 0);
return distancia;
}
float lerTempo() {
float tempo;
do {
printf("Informe o tempo decorrido para completar o percurso (em horas): ");
scanf("%f", &tempo);
if (tempo <= 0) {
printf("O tempo deve ser maior que zero. Tente novamente.\n");
}
} while (tempo <= 0);
return tempo;
}
float calcularVelocidade(float distancia, float tempo) {
return distancia / tempo;
}
void mostrarVelocidade(float velocidade) {
printf("Velocidade media: %.2f km/h\n", velocidade);
}
int main() {
int i;
float velocidades[NUM_VEICULOS];
float distancia, tempo;
float maiorVelocidade = 0.0;
int indiceMaisRapido = -1;
system("chcp 65001 > nul");
printf("=== Sistema de Desempenho de Veiculos ===\n\n");
for (i = 0; i < NUM_VEICULOS; i++) {
printf("Veiculo %d\n", i + 1);
printf("-------------------------------\n");
distancia = lerDistancia();
tempo = lerTempo();
velocidades[i] = calcularVelocidade(distancia, tempo);
mostrarVelocidade(velocidades[i]);
if (velocidades[i] > maiorVelocidade) {
maiorVelocidade = velocidades[i];
indiceMaisRapido = i;
}
printf("\n");
}
printf("=== Resultado ===\n");
printf("O carro mais rapido é o veiculo %d com velocidade media de %.2f km/h.\n", 
indiceMaisRapido + 1, maiorVelocidade);
if (maiorVelocidade > 300) {
printf("Parabéns, Joe Musashi!\n");
}
printf("\nObrigado por utilizar o sistema!\n");
return 0;
}