// escreva um while que comece com 5 e vá até 20, somando +3 por volta.
#include <stdio.h>

int main (){
    int i = 5;

    while (i <= 20)
    {
        printf("%d\n", i);
        i = i + 3;
    }
    return 0;
}