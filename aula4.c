// ENTRADAS DE DADOS
// scanf(), devo utilizar um operador & antes de nome da variável

// scanf("%d", &numero);

#include <stdio.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    
    int numero;
    printf("Digite um número: ");
    scanf("%d", &numero);

    printf("O número digitado foi: %d", numero);
    printf("\n\n");

    return 0;
}