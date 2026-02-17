#include <stdio.h>
// recebe o valor de um variável (uma cópia)
void dobrar(int x) {
    printf("Este é o valor dobrado: %d\n", x * 2);
}

int main() {
    // Declarando uma variável com valor "5"
    int number = 5;

    // passando o valor de number (5) como parâmetro
    dobrar(number);

    // valor original de number deve continuar sendo 5
    printf("Este é o valor original: %d\n", number);

    return 0; 
}