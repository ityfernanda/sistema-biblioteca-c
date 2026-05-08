#ifndef LIVRO_H
#define LIVRO_H

// Quantidade máxima de livros do sistema
#define MAX_LIVROS 100

// Estrutura que representa um livro
typedef struct {

    // Identificador do livro
    int id;

    // Título do livro
    char titulo[100];

    // Nome do autor
    char autor[100];

    // Ano de publicação
    int ano;

    // Status do livro
    // 1 = disponível
    // 0 = emprestado
    int disponivel;

} Livro;

// Funções do sistema
void cadastrar_livro(Livro livros[], int *quantidade);
void listar_livros(Livro livros[], int quantidade);
void buscar_livro(Livro livros[], int quantidade);
void editar_livro(Livro livros[], int quantidade);
void excluir_livro(Livro livros[], int *quantidade);

#endif