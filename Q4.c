#include <stdio.h>

struct Aluno
{
    float nota1;
    float nota2;
    float media;
};

float media(struct Aluno[], int);

int main()
{
    struct Aluno alunos[3];

    float mediaDosAlunos;

    for (int i = 0; i < 3; i++)
    {
        printf("\nDigite a primeira nota do %dº aluno: ", i + 1);
        scanf("%f", &alunos[i].nota1);

        printf("Digite a segunda nota do %dº aluno: ", i + 1);
        scanf("%f", &alunos[i].nota2);

        alunos[i].media = (alunos[i].nota1 + alunos[i].nota2) / 2.0f;
    }

    mediaDosAlunos = media(alunos, 3);

    printf("\nA média dos 3 alunos é %.2f.\n\n", mediaDosAlunos);

    return 0;
}

float media(struct Aluno alunos[], int quantidade)
{
    float mediaCalculada = 0.0f;

    for (int i = 0; i < quantidade; i++)
    {
        mediaCalculada += alunos[i].media / ((float) quantidade);
    }

    return mediaCalculada;
}