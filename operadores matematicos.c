#include <stdio.h>
int main() {
    /*
    Soma (+) Subtração (-) Multiplicação (*) Divisão (/)
    */
int numero1, numero2;
int soma, subtracao, multiplicacao, divisao;

printf("digite o primeiro numero: ");
scanf("%d", &numero1);
printf("digite o segundo numero: ");
scanf("%d", &numero2);
soma = numero1 + numero2;
// operacao soma

subtracao = numero1 - numero2;
// operacao subtracao

multiplicacao = numero1 * numero2;
// operacao multiplicacao

if (numero2 != 0) {
    divisao = numero1 / numero2;
} else {
    divisao = 0;
    printf("Aviso: divisao por zero. Resultado da divisao definido como 0.\n");
}
// operacao divisao

printf("A soma e: %d \n", soma);
printf("A subtracao e: %d \n", subtracao);
printf("A multiplicacao e: %d \n", multiplicacao);
printf("A divisao e: %d \n", divisao);


return 0;
}