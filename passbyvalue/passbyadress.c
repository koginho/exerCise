#include <stdio.h>
// recebe um ENDEREÇO como parâmetro (ponteiro para int)
void dobrar(int* x) {
    *x = (*x) * 2;
}

int main() {
    // Declarando uma variável com valor "5"
    int number = 5;

    printf("Valor antes da função: %d\n", number);

    // passa o ENDEREÇO como parametro para função dobrar
    dobrar(&number);

    printf("Valor depois da função: %d\n", number);

    return 0; 
}