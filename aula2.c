#include <stdio.h> // Biblioteca de entrada e saída
#include <locale.h>  // Biblioteca para configuração regional

int main() {
    setlocale(LC_ALL, "Portuguese"); // Configura para português
    
    int a = 5;
    int b = 10;
    int soma = a + b;

    if (soma >= 20)
    {
        printf("Passou o número que você deveria somar. \n");
    }
    else
    {
        printf("A soma é menor que 20. \n");
    }
    return 0;
}