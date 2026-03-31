#include <stdio.h>
int main(){
    /*
    Incremento (++)
    Pré-Incremento ++a
    Pós-Incremento a++
    Decremento (--)
    Pré-Decremento --a
    Pós-Decremento a--
    */

    int numero1 = 1, resultado;

    printf("Antes incremento: %d\n", numero1);
    //numero1 = numero1+1;
    //numero += 1;
    //pos incremento;
    //resultado = numero1;
    //numero1++;
    resultado = numero1++;
    //printf("Apos incremento: %d\n", numero1);
    printf("Apos pos-incremento - numero 1: %d - resultado: %d\n", numero1, resultado);

    resultado = ++numero1;
   
    printf("Apos pre-incremento - numero 1: %d - resultado: %d\n", numero1, resultado);

    //numero1 = numero-1;
    //numero1 -= 1;
   //numero1==;
   //printf("apos decremento: %d\n", numero1);
   resultado = numero1--;
   printf("Apos o pos-decremento - numero 1: %d - resultado: %d\n", numero1, resultado);

   resultado = --numero1;
   printf("Apos o pre-decremento - numero 1: %d - resultado: %d\n", numero1, resultado);

}
