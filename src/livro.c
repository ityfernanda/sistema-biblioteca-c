#include <stdio.h>
#include <string.h>
#include "livro.h"

// Limpa o buffer do teclado
// Evita problemas no fgets após scanf
void limpar_buffer() {

    int c;

    while ((c = getchar()) != '\n' && c != EOF);
}

// Lê texto do teclado
void ler_texto(char texto[], int tamanho) {

    // Lê string
    fgets(texto, tamanho, stdin);

    // Remove o \n do final
    texto[strcspn(texto, "\n")] = '\0';
}

// Cadastra um novo livro
void cadastrar_livro(Livro livros[], int *quantidade) {

    // Verifica limite máximo
    if (*quantidade >= MAX_LIVROS) {
        printf("\nLimite de livros atingido.\n");
        return;
    }

    Livro novo;

    // Define ID automaticamente
    novo.id = *quantidade + 1;

    // Entrada do título
    printf("\nDigite o titulo do livro: ");

    limpar_buffer();

    ler_texto(novo.titulo, 100);

    // Entrada do autor
    printf("Digite o autor do livro: ");

    ler_texto(novo.autor, 100);

    // Entrada do ano
    printf("Digite o ano de publicacao: ");

    scanf("%d", &novo.ano);

    // Livro inicia disponível
    novo.disponivel = 1;

    // Armazena no vetor
    livros[*quantidade] = novo;

    // Incrementa quantidade
    (*quantidade)++;

    printf("\nLivro cadastrado com sucesso!\n");
}

// Lista todos os livros
void listar_livros(Livro livros[], int quantidade) {

    // Verifica se há livros
    if (quantidade == 0) {
        printf("\nNenhum livro cadastrado.\n");
        return;
    }

    printf("\n===== LISTA DE LIVROS =====\n");

    // Percorre todos os livros
    for (int i = 0; i < quantidade; i++) {

        printf("\nID: %d\n", livros[i].id);

        printf("Titulo: %s\n", livros[i].titulo);

        printf("Autor: %s\n", livros[i].autor);

        printf("Ano: %d\n", livros[i].ano);

        // Operador ternário
        printf("Status: %s\n",
               livros[i].disponivel ?
               "Disponivel" :
               "Emprestado");
    }
}

// Busca um livro pelo ID
void buscar_livro(Livro livros[], int quantidade) {

    int id;

    int encontrado = 0;

    // Solicita ID
    printf("\nDigite o ID do livro: ");

    scanf("%d", &id);

    // Percorre vetor
    for (int i = 0; i < quantidade; i++) {

        // Verifica se encontrou
        if (livros[i].id == id) {

            printf("\nLivro encontrado!\n");

            printf("Titulo: %s\n", livros[i].titulo);

            printf("Autor: %s\n", livros[i].autor);

            printf("Ano: %d\n", livros[i].ano);

            printf("Status: %s\n",
                   livros[i].disponivel ?
                   "Disponivel" :
                   "Emprestado");

            encontrado = 1;

            break;
        }
    }

    // Caso não encontre
    if (!encontrado) {
        printf("\nLivro nao encontrado.\n");
    }
}

// Edita informações do livro
void editar_livro(Livro livros[], int quantidade) {

    int id;

    // Solicita ID
    printf("\nDigite o ID do livro que deseja editar: ");

    scanf("%d", &id);

    // Procura o livro
    for (int i = 0; i < quantidade; i++) {

        if (livros[i].id == id) {

            // Novo título
            printf("\nNovo titulo: ");

            limpar_buffer();

            ler_texto(livros[i].titulo, 100);

            // Novo autor
            printf("Novo autor: ");

            ler_texto(livros[i].autor, 100);

            // Novo ano
            printf("Novo ano: ");

            scanf("%d", &livros[i].ano);

            // Novo status
            printf("Status: 1 - Disponivel | 0 - Emprestado: ");

            scanf("%d", &livros[i].disponivel);

            printf("\nLivro editado com sucesso!\n");

            return;
        }
    }

    printf("\nLivro nao encontrado.\n");
}

// Exclui um livro do vetor
void excluir_livro(Livro livros[], int *quantidade) {

    int id;

    // Solicita ID
    printf("\nDigite o ID do livro que deseja excluir: ");

    scanf("%d", &id);

    // Procura livro
    for (int i = 0; i < *quantidade; i++) {

        if (livros[i].id == id) {

            // Move os elementos para trás
            for (int j = i; j < *quantidade - 1; j++) {

                livros[j] = livros[j + 1];
            }

            // Diminui quantidade
            (*quantidade)--;

            printf("\nLivro excluido com sucesso!\n");

            return;
        }
    }

    printf("\nLivro nao encontrado.\n");
}