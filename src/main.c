#include <stdio.h>
#include "livro.h"

int main() {

    // Vetor que armazenará os livros
    Livro livros[MAX_LIVROS];

    // Quantidade atual de livros
    int quantidade = 0;

    // Variável do menu
    int opcao;

    // Loop principal
    do {

        // Menu
        printf("\n===== SISTEMA DE BIBLIOTECA =====\n");

        printf("1 - Cadastrar livro\n");

        printf("2 - Listar livros\n");

        printf("3 - Buscar livro\n");

        printf("4 - Editar livro\n");

        printf("5 - Excluir livro\n");

        printf("0 - Sair\n");

        printf("Escolha uma opcao: ");

        scanf("%d", &opcao);

        // Executa opção
        switch (opcao) {

            case 1:
                cadastrar_livro(livros, &quantidade);
                break;

            case 2:
                listar_livros(livros, quantidade);
                break;

            case 3:
                buscar_livro(livros, quantidade);
                break;

            case 4:
                editar_livro(livros, quantidade);
                break;

            case 5:
                excluir_livro(livros, &quantidade);
                break;

            case 0:
                printf("\nEncerrando sistema...\n");
                break;

            default:
                printf("\nOpcao invalida.\n");
        }

    } while (opcao != 0);

    return 0;
}