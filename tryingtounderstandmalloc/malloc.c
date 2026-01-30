/* Pilha (stack)
#include <stdio.h>

int main (){
    int x = 0; // declaração da variavel
    int *p; // declaração do ponteiro

    p = &x; // p recebe o endereço de x
    *p = 10; // atribuindo valor 10 para variavel x pelo ponteiro p

    printf("%d", x); // imprimindo o valor de x (10)
}
*/


/* heap
#include <stdio.h>
#include <stdlib.h>

int main () {

    int* p; // delcaração de p
    p = malloc(sizeof(int)); // alocação dinamica com malloc

    if (p == NULL) // verificação de segurança
    {
        printf("erro de alocação.\n");
        return 1; 
    }
    
    *p = 10; // x recebe o valor de 10 pelo ponteiro p

    printf("%d", *p); // imprimindo o valor de x (10)

    free(p); // liberação da memoria.

    return 0;
}
*/

#include <stdio.h>
#include <stdlib.h>

int main () {

    //        Cast: não é necessario em C
    int* p = (int*)malloc(sizeof(int)); // alocação dinamica com malloc

    if (p == NULL) // verificação de segurança
    {
        printf("erro de alocação.\n");
        return 1; 
    }
    
    *p = 10; // x recebe o valor de 10 pelo ponteiro p

    printf("%d", *p); // imprimindo o valor de x (10)

    free(p); // liberação da memoria.

    return 0;
}
