#include <stdio.h>
int main() {
    int idade;
    int matricula;
    float altura;
    char nome[50];
   
   printf("digite sua idade: \n");
    scanf("%d", &idade);
    printf("digite sua altura: \n");
    scanf("%f", &altura);
    printf("digite seu nome: \n");
    scanf("%s", nome);
    printf("digite sua matricula: \n");
    scanf("%d", &matricula);
    printf("Nome do aluno: %s - Matricula: %d\n", nome, matricula);
    printf("Idade: %d - Altura: %.2f\n", idade, altura);
    return 0;
}       