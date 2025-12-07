#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX 100

struct Vetor
{
    int *valores;
    int quantidade;
    float media;
};

int main()
{
    struct Vetor numeros;

    printf("\nDigite a quantidade de elementos: ");
    scanf("%d", &numeros.quantidade);

    numeros.valores = (int *) malloc(numeros.quantidade * sizeof(int));

    if (numeros.valores == NULL)
    {
        printf("\nErro ao alocar memória.\n\n");
        exit(1);
    }

    numeros.media = 0.0f;

    srand(time(NULL));

    for (int i = 0; i < numeros.quantidade; i++)
    {
        *(numeros.valores + i) = rand() % MAX;
        numeros.media += *(numeros.valores + i) / ((float) numeros.quantidade);
    }

    printf("\nElementos do vetor:\n\n");

    for (int i = 0; i < numeros.quantidade; i++)
    {
        printf("%dº número: %d\n", i + 1, *(numeros.valores + i));
    }

    free(numeros.valores);

    printf("\nMédia dos elementos do vetor: %.2f.\n\n", numeros.media);

    return 0;
}