#include <stdio.h>
#include <stdlib.h>

// struct base já com palavra-chave para diminuir o
// uso exessivo da palavra struct.
typedef struct node {
    int number;
    struct node* next;
}node;

/**
 * @brief Exibe todos os elementos de uma lista encadeada.
 *
 *  Essa função recebe o endereço do primeiro nó da lista.
 *  Verifica se é um endereço existente, e entra em um loop
 *  até o final da lista, imprime no prompt o valor do nó
 *  depois armazena o endereço do proximo nó.
 *
 *  @param p Ponteiro para o primeiro nó da lista.
 */
void displayNode(node *p) {
    printf("Segue a lista:\n");
    if (p != NULL) {
        do {
            printf("Número: %d\n", p->number);
            p = p->next;
        }
        while (p != NULL);
    }
    else
        printf("A lista está vazia..");
}

/**
 * @brief Adiciona um novo nó no inicio da lista.
 *
 *  Essa função aloca um novo nó, armazena o valor passado
 *  e adiciona no inicio da lista. O ponteiro para o início da lista
 *  é atualizado para apontar para o novo nó.
 *
 *  @param start Ponteiro para o primeiro nó da lista.
 *  @param valor Valor que será adicionado a lista do tipo inteiro.
 */
void inserirNode(node** start, int valor) {
    node* new = malloc(sizeof(struct node));
    new->number = valor;
    new->next = *start;
    *start = new;
}

/**
 * @brief Função que remove o primeiro nó da lista.
 *
 *  Verifica se a lista não está vazia. Caso exista, atribui o
 *  primeiro nó a uma struct temporaria, atualiza o próximo de início para
 *  o próximo nó, libera a memória da struct temporária.
 *
 *  @param inicio Ponteiro para o ponteiro do primeiro nó da lista.
 */
void removeNode(node** inicio) {
    if (*inicio != NULL) {
        node* aux = *inicio;
        *inicio = (*inicio)->next;
        free(aux);
    }
}

int main() {

    // Criação da lista
    node *pNode = NULL;

    // Adicionando elementos a lista
    inserirNode(&pNode, 4);
    inserirNode(&pNode, 3);
    inserirNode(&pNode, 2);
    inserirNode(&pNode, 1);

    //  Exibindoa lista.
    displayNode(pNode);

    // Removendo elementos da lista
    printf("Lista após o uso da função removeNode:\n");
    removeNode(&pNode);

    //  Exibindoa lista.
    displayNode(pNode);

    return 0;
}