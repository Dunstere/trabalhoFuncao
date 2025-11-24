#include <stdio.h>
#include <string.h>

struct regProduto
{
    int id;
    float preco;
    char descricao[100];
};

int main ()
{
    struct regProduto produto;
    produto.id = 1;
    produto.preco = 9.99;
    strcpy(produto.descricao, "Produto 1");

    FILE *arqProduto = fopen("produtos.bin", "wb");
    if (arqProduto == NULL)
    {
        perror("Erro ao abrir o arquivo");
        return 1;
    }

    fwrite(&produto, sizeof(struct regProduto), 1, arqProduto);
    produto.id = 2;
    produto.preco = 10.00;
    strcpy(produto.descricao, "Produto 2");
    fwrite(&produto, sizeof(struct regProduto), 1, arqProduto);
    fclose(arqProduto);

    arqProduto = fopen("produtos.bin", "rb");
    if (arqProduto == NULL){
        printf("Não foi possível abrir o arquivo.\n");
        return 1;
    }

    while(fread(&produto, sizeof(struct regProduto), 1, arqProduto) == 1){
        printf("ID: %d\n", produto.id);
        printf("Preco: %.2f\n", produto.preco);
        printf("Descricao: %s\n", produto.descricao);
    }

    return 0;
}