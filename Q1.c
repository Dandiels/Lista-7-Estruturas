#include <stdio.h>

struct Aluno
{
    float nota1;
    float nota2;
    float media;
};

int main()
{
    struct Aluno aluno;

    printf("\nDigite a primeira nota: ");
    scanf("%f", &aluno.nota1);

    printf("Digite a segunda nota: ");
    scanf("%f", &aluno.nota2);

    aluno.media = (aluno.nota1 + aluno.nota2) / 2.0f;

    printf("\nA média do aluno é %.2f.\n\n", aluno.media);

    return 0;
}