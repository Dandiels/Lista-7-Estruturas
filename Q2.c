#include <stdio.h>

struct Estoque
{
    char nomePeca[30];
    int numeroPeca;
    float preco;
    int numeroPedido;
};

int main()
{
    struct Estoque peca;

    printf("\nDigite o nome da peça: ");
    scanf("%29s", peca.nomePeca);

    printf("Digite o número da peça: ");
    scanf("%d", &peca.numeroPeca);

    printf("Digite o preço da peça: ");
    scanf("%f", &peca.preco);

    printf("Digite o número do pedido: ");
    scanf("%d", &peca.numeroPedido);

    printf("\nDetalhes da peça cadastrada:\n\n");
    printf("Nome da peça: %s\n", peca.nomePeca);
    printf("Número da peça: %d\n", peca.numeroPeca);
    printf("Preço da peça: R$%.2f\n", peca.preco);
    printf("Número do pedido: %d\n\n", peca.numeroPedido);

    return 0;
}