#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Estrutura da sala (nó da árvore)
typedef struct Sala {
    char nome[50];
    struct Sala *esq;
    struct Sala *dir;
} Sala;

// Cria uma sala com nome
Sala* criarSala(const char *nome) {
    Sala *s = (Sala*) malloc(sizeof(Sala));
    strcpy(s->nome, nome);
    s->esq = NULL;
    s->dir = NULL;
    return s;
}

// Exploração interativa das salas
void explorarSalas(Sala *atual) {
    char opcao;

    while (atual != NULL) {
        printf("\nVocê está em: %s\n", atual->nome);

        if (atual->esq == NULL && atual->dir == NULL) {
            printf("Não há mais caminhos. Fim da exploração.\n");
            return;
        }

        printf("Escolha um caminho [e = esquerda | d = direita | s = sair]: ");
        scanf(" %c", &opcao);

        if (opcao == 'e' || opcao == 'E') {
            if (atual->esq != NULL) atual = atual->esq;
            else printf("Não há sala à esquerda.\n");
        }
        else if (opcao == 'd' || opcao == 'D') {
            if (atual->dir != NULL) atual = atual->dir;
            else printf("Não há sala à direita.\n");
        }
        else if (opcao == 's' || opcao == 'S') {
            printf("Exploração encerrada pelo jogador.\n");
            return;
        }
        else {
            printf("Opção inválida.\n");
        }
    }
}

int main() {
    // Montagem automática da mansão (árvore binária)
    Sala *hall = criarSala("Hall de Entrada");
    hall->esq = criarSala("Sala de Estar");
    hall->dir = criarSala("Cozinha");

    hall->esq->esq = criarSala("Biblioteca");
    hall->esq->dir = criarSala("Jardim Interno");

    hall->dir->esq = criarSala("Despensa");
    hall->dir->dir = criarSala("Garagem");

    explorarSalas(hall);

    return 0;
}
