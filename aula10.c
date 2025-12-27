// faça um programa que repita até o usuário digitar 0
#include <stdio.h>
int main() {

    int numero;
    printf("Digite um número: ");
    scanf("%d", &numero);
    
    while (numero != 0)
    {
        printf("Digite um número: ");
        scanf("%d", &numero);
    }
    printf("Programa encerrado\n");
    
    return 0;
}