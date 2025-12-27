// faça um programa que peça um número e conte de 1 até ele.
#include <stdio.h>
int main() {
    int numero;
    printf("Olá, pode digitar um número: ");
    scanf("%d", &numero);
    for (int i = 1; i <= numero; i++) {
        printf("%d\n", i);
    }
    return 0;
}