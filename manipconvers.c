#include <stdio.h>

int main () {
int a = 10;
int b = 3;
int soma = a + b;
int diferenca = a - b;
int produto = a * b;
int quociente = a / b;
//note que a divisão de inteiros resulta em um numero inteiro;

float x = 5.5;
float y = 2.2;
float soma1 = x + y;
float diferenca1 = x - y;
float produto1 = x * y;
float quociente1 = x / y;
//Divisão por ponto flutuante (f);

int a1 = 10;
float b1 = 3.5;
float resultado = a1 + b1; 
// "a1" agora é convertido implicitamente para float

int a2 = 10;
int b2 = 3;
float quociente2 = (float) a2 / b2;
//"a2" é explicitamente convertido para float

printf("Soma: %d\n", soma);
printf("Diferenca: %d\n", diferenca);
printf("Produto: %d\n", produto);
printf("Quociente: %d\n", quociente);

printf("Agora com ponto flutuante: \n");

printf("Soma: %.2f\n", soma1);
printf("Diferenca: %.2f\n", diferenca1);
printf("Produto: %.2f\n", produto1);
printf("Quociente: %.2f\n", quociente1);

printf("Agora vamos fazer conversao implicita: \n");

printf("Resultado: %.2f\n", resultado);

printf("Vamos ver como ficaria uma conversão explicita\n");
printf("Quociente: %.2f\n", quociente2);
}