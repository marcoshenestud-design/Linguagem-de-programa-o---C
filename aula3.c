#include <stdio.h>
#include <locale.h>

int main() {
    SetConsoleOutputCP(65001);  // UTF-8 no Windows
    setlocale(LC_ALL, "Portuguese_Brazil.65001");
    
    float saldo = 1500;
    char nome[] = "Marcos";
    int idade = 20;

    printf("Seu saldo é de %.2f \n", saldo);
    printf("%s é o nome do cliente \n", nome);
    printf("Sua idade é %d \n", idade);

    return 0;
}