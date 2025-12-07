#include <stdio.h>
#include <string.h>

struct Professor
{
    char nome[50];
    int idade;
};

struct Disciplina
{
    char nome[50];
    int cargaHoraria;
    struct Professor professor;
};

int main()
{
    struct Disciplina disciplina;

    printf("\nDigite o nome da disciplina: ");
    fgets(disciplina.nome, 50, stdin);

    disciplina.nome[strcspn(disciplina.nome, "\n")] = '\0';

    printf("Digite a carga horária da disciplina: ");
    scanf("%d", &disciplina.cargaHoraria);
    
    getchar();

    printf("Digite o nome do professor: ");
    fgets(disciplina.professor.nome, 50, stdin);

    disciplina.professor.nome[strcspn(disciplina.professor.nome, "\n")] = '\0';

    printf("Digite a idade do professor: ");
    scanf("%d", &disciplina.professor.idade);

    printf("\nDados Cadastrados:\n\n");
    printf("Disciplina: %s\n", disciplina.nome);
    printf("Carga Horária: %d horas\n", disciplina.cargaHoraria);
    printf("Professor: %s\n", disciplina.professor.nome);
    printf("Idade do Professor: %d anos\n\n", disciplina.professor.idade);

    return 0;
}