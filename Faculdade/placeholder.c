#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int quantidadeEscalar(int seletorMenu);
int gerarVetorM(int m[], int tamanho);
int somaVetores(int vetorSoma[], int vetor1[], int vetor2[], int tamanho);
void listandoVetores(int vetorListado[], int tamanho);
int multiploEscalar(int vetorSelecionado[], int vetorMultiplicado[], int multiplo);
int produtoVetores(int vetorResultante[], int vetor1[], int vetor2[], int tamanho);
int copiaDeVetores(int vetorCopiado[], int vetor[], int tamanho);
int ordenadorSimples(int vetor[], int tamanho);
int ordenadorDuplo(int ordenar[], int tamanho);
int testeRepetindo(int vetor[15], int valorRepetido);
int decifraMaior(int vetor[], int tamanho);

int main()
{

    int seletorMenu = 0, shutdown = 0;                                   // Variáveis menu
    int valor;                                                           // Variável para seleção do tamanho dos vetores e o produto escalar
    int vetorM[30], vetorN[20];                                          // Variáveis para a criação dos vetores M e N
    int listamento[30];                                                  // Variável para o listamento dos vetores
    int somaUmVetor[30], somaDoisVetor[30], somaDosVetores[30];          // Variáveis para a função de soma dos
    int vetorBase[20], vetorResultante[20];                              // Variáveis para a função de múltiplo
    int produtoDosVetores[30], produtoUmVetor[30], produtoDoisVetor[30]; // Variáveis para função de produto
    int vetorCopiado[30], vetorPraCopiar[30];                            // Variáveis para a função de cópia
    int ordenarSimples[30], ordenarDuplo[30], tamanhoDuplo;              // Variáveis para a função de ordenar um vetor
    int valorRepetido, vetorRep[15];
    int vetorMaior[30], maiorValor;

    srand(time(NULL)); // Resetar a seed do aleatório

    do
    {

        // Geração das opções do menu
        printf("\n\n1) Obter a quantidade M(M <= 30) de elementos e tambem os elementos de um primeiro vetor de numeros inteiros.\n\n"); // Feito
        printf("2) Obter a quantidade N(N <= 20) de elementos e tambem os elementos de um segundo vetor de numeros inteiros.\n\n");      // Feito
        printf("3) Listar os elementos de um vetor de numeros inteiros.\n\n");                                                           // Feito
        printf("4) Gerar um vetor obtido atraves da adicao de dois vetores de numeros inteiros.\n\n");                                   // Feito
        printf("5) Gerar um segundo vetor obtido atraves da multiplicacao de um escalar por um vetor de numeros inteiros.\n\n");         // Feito
        printf("6) Calcular o produto escalar de dois vetores de numeros inteiros.\n\n");                                                // Feito
        printf("7) Armazenar um vetor de numeros inteiros em um outro vetor.\n\n");                                                      // Feito
        printf("8) Classificar um vetor de numeros inteiros em ordem crescente.\n\n");                                                   // Feito
        printf("9) Intercalar dois vetores de numeros inteiros ja classificados em ordem crescente gerando um terceiro vetor tambem classificado em ordem crescente.\n\n");
        printf("10) Pesquisar se um determinado valor existe ou nao existe em um vetor de numeros inteiros.\n\n");
        printf("11) Determinar o maior valor dentre os valores armazenados em um vetor de numeros inteiros.\n\n");
        printf("12) Finalizar programa.\n\n");
        printf("Digite o numero que quer utilizar: ");
        scanf("%d", &seletorMenu);

        if (seletorMenu == 0 || seletorMenu > 12)
        {
            printf("Valor invalido, digite novamente: ");
            scanf("%d", &seletorMenu);
        }
        if (seletorMenu == 1)
        {
            valor = quantidadeEscalar(seletorMenu);
            gerarVetorM(vetorM, valor);
            printf("O seu vetor M e: { ");
            for (int i = 0; i < valor; i++)
            {
                printf("%d  ", vetorM[i]);
            }
            printf("}");
            printf("\n\n");
        }
        if (seletorMenu == 2)
        {
            valor = quantidadeEscalar(seletorMenu);
            gerarVetorM(vetorN, valor);
            printf("O seu vetor N e: { ");
            for (int i = 0; i < valor; i++)
            {
                printf("%d  ", vetorN[i]);
            }
            printf("}");
            printf("\n\n");
        }
        if (seletorMenu == 3)
        {
            valor = quantidadeEscalar(seletorMenu);
            listandoVetores(listamento, valor);
        }
        if (seletorMenu == 4)
        {
            valor = quantidadeEscalar(seletorMenu);
            somaVetores(somaDosVetores, somaUmVetor, somaDoisVetor, valor);
            printf("O seu primeiro vetor e: { ");
            for (int i = 0; i < valor; i++)
            {
                printf("%d  ", somaUmVetor[i]);
            }
            printf("}");
            printf("\n");
            printf("O seu segundo vetor e: { ");
            for (int i = 0; i < valor; i++)
            {
                printf("%d  ", somaDoisVetor[i]);
            }
            printf("}");
            printf("\n");
            printf("A soma dos vetores e: { ");
            for (int i = 0; i < valor; i++)
            {
                printf("%d  ", somaDosVetores[i]);
            }
            printf("}");
            printf("\n\n");
        }
        if (seletorMenu == 5)
        {
            valor = quantidadeEscalar(seletorMenu);
            multiploEscalar(vetorBase, vetorResultante, valor);

            printf("Vetor usado de base: { ");
            for (int i = 0; i < 20; i++)
            {
                printf("%d  ", vetorBase[i]);
            }
            printf("}");
            printf("\n");
            printf("Vetor multiplicado: { ");
            for (int i = 0; i < 20; i++)
            {
                printf("%d  ", vetorResultante[i]);
            }
            printf("}");
            printf("\n");
        }
        if (seletorMenu == 6)
        {
            valor = quantidadeEscalar(seletorMenu);
            produtoVetores(produtoDosVetores, produtoUmVetor, produtoDoisVetor, valor);
            printf("O seu primeiro vetor e: { ");
            for (int i = 0; i < valor; i++)
            {
                printf("%d  ", produtoUmVetor[i]);
            }
            printf("}");
            printf("\n");
            printf("O seu segundo vetor e: { ");
            for (int i = 0; i < valor; i++)
            {
                printf("%d  ", produtoDoisVetor[i]);
            }
            printf("}");
            printf("\n");
            printf("O vetor resultante e: { ");
            for (int i = 0; i < valor; i++)
            {
                printf("%d  ", produtoDosVetores[i]);
            }
            printf("}");
            printf("\n\n");
        }
        if (seletorMenu == 7)
        {
            valor = quantidadeEscalar(seletorMenu);
            copiaDeVetores(vetorCopiado, vetorPraCopiar, valor);
            printf("O seu vetor e: { ");
            for (int i = 0; i < valor; i++)
            {
                printf("%d  ", vetorPraCopiar[i]);
            }
            printf("}");
            printf("\n");
            printf("Vetor copiado: { ");
            for (int i = 0; i < valor; i++)
            {
                printf("%d  ", vetorCopiado[i]);
            }
            printf("}");
            printf("\n");
        }
        if (seletorMenu == 8)
        {
            valor = quantidadeEscalar(seletorMenu);
            ordenadorSimples(ordenarSimples, valor);
            printf("Vetor Ordenado: { ");
            for (int i = 0; i < valor; i++)
            {
                printf("%d  ", ordenarSimples[i]);
            }
            printf("}");
        }
        if (seletorMenu == 9)
        {
            valor = quantidadeEscalar(seletorMenu);
            tamanhoDuplo = ordenadorDuplo(ordenarDuplo, valor);
            printf("Vetor Ordenado: { ");
            for (int i = 0; i < tamanhoDuplo; i++)
            {
                printf("%d  ", ordenarDuplo[i]);
            }
            printf("}");
        }
        if (seletorMenu == 10)
        {
            valor = quantidadeEscalar(seletorMenu);
            valorRepetido = testeRepetindo(vetorRep, valor);
            printf("Vetor: { ");
            for (int i = 0; i < 15; i++)
            {
                printf("%d  ", vetorRep[i]);
            }
            printf("}");
            if (valorRepetido == 0)
            {
                printf("O valor nao repetiu nenhuma vez\n\n");
            } else {
                printf("O valor repetiu %d vezes.\n\n", valorRepetido);
            }
            
        }
        if (seletorMenu == 11)
        {
            valor = quantidadeEscalar(seletorMenu);
            maiorValor = decifraMaior(vetorMaior, valor);
            printf("Vetor: { ");
            for (int i = 0; i < 15; i++)
            {
                printf("%d  ", vetorMaior[i]);
            }
            printf("}\n");
            printf("O maior valor do vetor e: %d", maiorValor);
            
        }
        if (seletorMenu == 12)
        {
            shutdown = 1;
        }

    } while (shutdown != 1);
}

int quantidadeEscalar(int seletorMenu)
{

    int valor;

    if (seletorMenu == 1)
    {
        printf("Informe a quantidade de elementos para o vetor M(M <= 30)\n");
        scanf("%d", &valor);
        do
        {
            if (valor > 30 || valor <= 0)
            {
                printf("Valor invalido, informe um novo valor: ");
                scanf("%d", &valor);
            }

        } while (valor == 0 || valor > 30);
    }
    if (seletorMenu == 2)
    {
        printf("Informe a quantidade de elementos para o vetor N(N <= 20)\n");
        scanf("%d", &valor);
        do
        {
            if (valor > 20 || valor <= 0)
            {
                printf("Valor invalido, informe um novo valor: ");
                scanf("%d", &valor);
            }

        } while (valor == 0 || valor > 20);
    }
    if (seletorMenu == 3)
    {
        printf("Informe a quantidade de elementos para o vetor, maximo de 30\n");
        scanf("%d", &valor);
        do
        {
            if (valor > 30 || valor <= 0)
            {
                printf("Valor invalido, informe um novo valor: ");
                scanf("%d", &valor);
            }

        } while (valor == 0 || valor > 20);
    }
    if (seletorMenu == 4)
    {
        printf("!!AVISO!! Os dois vetores vao ter o mesmo tamanho de no maximo 30\n\n");
        printf("Informe a quantidade de elementos para os vetores\n");
        scanf("%d", &valor);
        do
        {
            if (valor > 30 || valor <= 0)
            {
                printf("Valor invalido, informe um novo valor: ");
                scanf("%d", &valor);
            }

        } while (valor == 0 || valor > 30);
    }
    if (seletorMenu == 5)
    {
        printf("!!AVISO!! O vetor gerado terá seu tamanho predefinido\n\n");
        printf("Informe o multiplo escalar desejado: \n");
        scanf("%d", &valor);
    }
    if (seletorMenu == 6)
    {
        printf("Informe o tamanho para os vetores, maximo de 30.\n");
        scanf("%d", &valor);
    }
    if (seletorMenu == 7)
    {
        printf("Informe o tamanho para o vetor, maximo de 30.\n");
        scanf("%d", &valor);
    }
    if (seletorMenu == 8)
    {
        printf("Informe o tamanho do vetor a ser ordenado, maximo de 30.\n");
        scanf("%d", &valor);
    }
    if (seletorMenu == 9)
    {
        printf("Informe o tamanho dos vetores a ser ordenado, maximo de 30.\n");
        scanf("%d", &valor);
    }
    if (seletorMenu == 10)
    {
        printf("Informe o valor a ser testado se repete.\n");
        scanf("%d", &valor);
    }
    if (seletorMenu == 11)
    {
        printf("Informe o tamanho desejado para o vetor: ");
        scanf("%d", &valor);
    }

    return valor;
}

int gerarVetorM(int m[], int tamanho)
{

    int escolha = 0;

    do
    {
        printf("1) Gerar vetor com valores aleatorios.\n");
        printf("2) Gerar vetor com meus valores.\n");
        printf("Resposta: ");
        scanf("%d", &escolha);

        if (escolha == 1)
        {
            for (int i = 0; i < tamanho; i++)
            {
                m[i] = 1 + (rand() % 100);
            }
        }
        else if (escolha == 2)
        {
            printf("Escolha seus valores: ");
            for (int i = 0; i < tamanho; i++)
            {
                scanf("%d", &m[i]);
            }
        }
        else
        {
            printf("Escolha nao reconhecida, selecione novamente!");
        }
    } while (escolha == 0 || escolha > 2);

    return 1;
}

int gerarVetorN(int n[], int tamanho)
{

    int escolha = 0;

    do
    {
        printf("1) Gerar vetor com valores aleatorios.\n");
        printf("2) Gerar vetor com meus valores.\n");
        printf("Resposta: ");
        scanf("%d", &escolha);

        if (escolha == 1)
        {
            for (int i = 0; i < tamanho; i++)
            {
                n[i] = 1 + (rand() % 100);
            }
        }
        else if (escolha == 2)
        {
            printf("Escolha seus valores: ");
            for (int i = 0; i < tamanho; i++)
            {
                scanf("%d", &n[i]);
            }
        }
        else
        {
            printf("Escolha nao reconhecida, selecione novamente!");
        }
    } while (escolha == 0 || escolha > 2);

    return 1;
}

void listandoVetores(int vetorListado[], int tamanho)
{
    int escolha = 0;
    do
    {
        printf("1) Gerar vetor com valores aleatorios.\n");
        printf("2) Gerar vetor com meus valores.\n");
        printf("Resposta: ");
        scanf("%d", &escolha);
        if (escolha == 1)
        {
            for (int i = 0; i < tamanho; i++)
            {
                vetorListado[i] = 1 + (rand() % 100);
            }
        }
        else if (escolha == 2)
        {
            printf("Escolha seus valores: ");
            for (int i = 0; i < tamanho; i++)
            {
                scanf("%d", &vetorListado[i]);
            }
        }
        else
        {
            printf("Escolha nao reconhecida, selecione novamente!");
        }
    } while (escolha == 0 || escolha > 2);
    printf("Listando Vetor: { ");
    for (int i = 0; i < tamanho; i++)
    {
        printf("%d ", vetorListado[i]);
    }
    printf("}");
    printf("\n\n");
}

int somaVetores(int vetorSoma[], int vetor1[], int vetor2[], int tamanho)
{

    int escolha = 0;

    do
    {
        printf("Selecione uma versao para gerar seu primeiro vetor.\n");
        printf("1) Gerar vetor com valores aleatorios.\n");
        printf("2) Gerar vetor com meus valores.\n");
        printf("Resposta: ");
        scanf("%d", &escolha);

        if (escolha == 1)
        {
            for (int i = 0; i < tamanho; i++)
            {
                vetor1[i] = 1 + (rand() % 100);
            }
        }
        else if (escolha == 2)
        {
            printf("Escolha seus valores: ");
            for (int i = 0; i < tamanho; i++)
            {
                scanf("%d", &vetor1[i]);
            }
        }
        else
        {
            printf("Escolha nao reconhecida, selecione novamente!");
        }
        escolha = 0;
        printf("Selecione uma versao para gerar seu segundo vetor.\n");
        printf("1) Gerar vetor com valores aleatorios.\n");
        printf("2) Gerar vetor com meus valores.\n");
        printf("Resposta: ");
        scanf("%d", &escolha);

        if (escolha == 1)
        {
            for (int i = 0; i < tamanho; i++)
            {
                vetor2[i] = 1 + (rand() % 100);
            }
        }
        else if (escolha == 2)
        {
            printf("Escolha seus valores: ");
            for (int i = 0; i < tamanho; i++)
            {
                scanf("%d", &vetor2[i]);
            }
        }
        else
        {
            printf("Escolha nao reconhecida, selecione novamente!");
        }
    } while (escolha == 0 || escolha > 2);

    for (int i = 0; i < tamanho; i++)
    {
        vetorSoma[i] = vetor1[i] + vetor2[i];
    }

    return 1;
}

int multiploEscalar(int vetorSelecionado[], int vetorMultiplicado[], int multiplo)
{

    int escolha = 0;

    do
    {
        printf("1) Gerar vetor com valores aleatorios.\n");
        printf("2) Gerar vetor com meus valores.\n");
        printf("Resposta: ");
        scanf("%d", &escolha);

        if (escolha == 1)
        {
            for (int i = 0; i < 20; i++)
            {
                vetorSelecionado[i] = 1 + (rand() % 100);
            }
        }
        else if (escolha == 2)
        {
            printf("Escolha seus valores: ");
            for (int i = 0; i < 20; i++)
            {
                scanf("%d", &vetorSelecionado[i]);
            }
        }
        else
        {
            printf("Escolha nao reconhecida, selecione novamente!");
        }
    } while (escolha == 0 || escolha > 2);

    for (int i = 0; i < 20; i++)
    {
        vetorMultiplicado[i] = vetorSelecionado[i] * multiplo;
    }

    return 1;
}

int produtoVetores(int vetorResultante[], int vetor1[], int vetor2[], int tamanho)
{

    int escolha = 0;

    do
    {
        printf("Selecione uma versao para gerar seu primeiro vetor.\n");
        printf("1) Gerar vetor com valores aleatorios.\n");
        printf("2) Gerar vetor com meus valores.\n");
        printf("Resposta: ");
        scanf("%d", &escolha);

        if (escolha == 1)
        {
            for (int i = 0; i < tamanho; i++)
            {
                vetor1[i] = 1 + (rand() % 100);
            }
        }
        else if (escolha == 2)
        {
            printf("Escolha seus valores: ");
            for (int i = 0; i < tamanho; i++)
            {
                scanf("%d", &vetor1[i]);
            }
        }
        else
        {
            printf("Escolha nao reconhecida, selecione novamente!");
        }
        escolha = 0;
        printf("Selecione uma versao para gerar seu segundo vetor.\n");
        printf("1) Gerar vetor com valores aleatorios.\n");
        printf("2) Gerar vetor com meus valores.\n");
        printf("Resposta: ");
        scanf("%d", &escolha);

        if (escolha == 1)
        {
            for (int i = 0; i < tamanho; i++)
            {
                vetor2[i] = 1 + (rand() % 100);
            }
        }
        else if (escolha == 2)
        {
            printf("Escolha seus valores: ");
            for (int i = 0; i < tamanho; i++)
            {
                scanf("%d", &vetor2[i]);
            }
        }
        else
        {
            printf("Escolha nao reconhecida, selecione novamente!");
        }
    } while (escolha == 0 || escolha > 2);

    for (int i = 0; i < tamanho; i++)
    {
        vetorResultante[i] = vetor1[i] * vetor2[i];
    }

    return 1;
}

int copiaDeVetores(int copiaDoVetor[], int vetor[], int tamanho)
{
    int escolha = 0;

    do
    {
        printf("1) Gerar vetor com valores aleatorios.\n");
        printf("2) Gerar vetor com meus valores.\n");
        printf("Resposta: ");
        scanf("%d", &escolha);

        if (escolha == 1)
        {
            for (int i = 0; i < tamanho; i++)
            {
                vetor[i] = 1 + (rand() % 100);
            }
        }
        else if (escolha == 2)
        {
            printf("Escolha seus valores: ");
            for (int i = 0; i < tamanho; i++)
            {
                scanf("%d", &vetor[i]);
            }
        }
        else
        {
            printf("Escolha nao reconhecida, selecione novamente!");
        }
    } while (escolha == 0 || escolha > 2);

    for (int i = 0; i < tamanho; i++)
    {
        copiaDoVetor[i] = vetor[i];
    }

    return 1;
}

int ordenadorSimples(int vetor[], int tamanho)
{
    int escolha = 0, temp;

    do
    {
        printf("1) Gerar vetor com valores aleatorios.\n");
        printf("2) Gerar vetor com meus valores.\n");
        printf("Resposta: ");
        scanf("%d", &escolha);

        if (escolha == 1)
        {
            for (int i = 0; i < tamanho; i++)
            {
                vetor[i] = 1 + (rand() % 100);
            }
        }
        else if (escolha == 2)
        {
            printf("Escolha seus valores: ");
            for (int i = 0; i < tamanho; i++)
            {
                scanf("%d", &vetor[i]);
            }
        }
        else
        {
            printf("Escolha nao reconhecida, selecione novamente!");
        }
    } while (escolha == 0 || escolha > 2);

    for (int i = 0; i < tamanho; i++)
    {
        for (int j = 0; j < tamanho; j++)
        {
            if (vetor[j] >= vetor[j + 1])
            {
                temp = vetor[j];
                vetor[j] = vetor[j + 1];
                vetor[j + 1] = temp;
            }
        }
    }

    return 1;
}

int ordenadorDuplo(int ordenar[], int tamanho)
{
    int vetor1[30], vetor2[30];
    int escolha = 0, temp;
    int existe = 0, pos = 0; 
    

    do
    {
        printf("1) Gerar o primeiro vetor com valores aleatorios.\n");
        printf("2) Gerar o primeiro vetor com meus valores.\n");
        printf("Resposta: ");
        scanf("%d", &escolha);

        if (escolha == 1)
        {
            for (int i = 0; i < tamanho; i++)
            {
                vetor1[i] = 1 + (rand() % 100);
            }
        }
        else if (escolha == 2)
        {
            printf("Escolha seus valores: ");
            for (int i = 0; i < tamanho; i++)
            {
                scanf("%d", &vetor1[i]);
            }
        }
        else
        {
            printf("Escolha nao reconhecida, selecione novamente!");
        }
    } while (escolha == 0 || escolha > 2);
    srand(time(NULL));
    do
    {
        printf("1) Gerar o segundo vetor com valores aleatorios.\n");
        printf("2) Gerar o segundo vetor com meus valores.\n");
        printf("Resposta: ");
        scanf("%d", &escolha);

        if (escolha == 1)
        {
            for (int i = 0; i < tamanho; i++)
            {
                vetor2[i] = 1 + (rand() % 100);
            }
        }
        else if (escolha == 2)
        {
            printf("Escolha seus valores: ");
            for (int i = 0; i < tamanho; i++)
            {
                scanf("%d", &vetor2[i]);
            }
        }
        else
        {
            printf("Escolha nao reconhecida, selecione novamente!");
        }
    } while (escolha == 0 || escolha > 2);
    // Mescla dos dois vetores
    for (int i = 0; i < tamanho; i++)
    {
        ordenar[pos++] = vetor1[i];
    }

    for (int i = 0; i < tamanho; i++)
    {
        existe = 0;
        for (int j = 0; j < pos; j++)
        {
            if (ordenar[j] == vetor2[i])
            {
                existe = 1;
                break;
            }
        }
        if (!existe)
        {
            ordenar[pos++] = vetor2[i];
        }
    }
    // Colocando em ordem crescente
    for (int i = 0; i < pos; i++)
    {
        for (int y = 0; y < pos; y++)
        {
            if (ordenar[y] >= ordenar[y + 1])
            {
                temp = ordenar[y];
                ordenar[y] = ordenar[y + 1];
                ordenar[y + 1] = temp;
            }
        }
    }

    return pos;
}

int testeRepetindo(int vetor[15], int valorRepetido)
{
    int escolha = 0, repetindo = 0;

    do
    {
        printf("1) Gerar vetor com valores aleatorios.\n");
        printf("2) Gerar vetor com meus valores.\n");
        printf("Resposta: ");
        scanf("%d", &escolha);

        if (escolha == 1)
        {
            for (int i = 0; i < 15; i++)
            {
                vetor[i] = 1 + (rand() % 100);
            }
        }
        else if (escolha == 2)
        {
            printf("Escolha seus valores: ");
            for (int i = 0; i < 15; i++)
            {
                scanf("%d", &vetor[i]);
            }
        }
        else
        {
            printf("Escolha nao reconhecida, selecione novamente!");
        }
    } while (escolha == 0 || escolha > 2);

    for (int i = 0; i < 15; i++)
    {
        if (vetor[i] == valorRepetido)
        {
            repetindo++;
        }
        
    }

    return repetindo;
}

int decifraMaior(int vetor[], int tamanho)
{
    int escolha = 0, maior = 0;

    do
    {
        printf("1) Gerar vetor com valores aleatorios.\n");
        printf("2) Gerar vetor com meus valores.\n");
        printf("Resposta: ");
        scanf("%d", &escolha);

        if (escolha == 1)
        {
            for (int i = 0; i < 15; i++)
            {
                vetor[i] = 1 + (rand() % 100);
            }
        }
        else if (escolha == 2)
        {
            printf("Escolha seus valores: ");
            for (int i = 0; i < 15; i++)
            {
                scanf("%d", &vetor[i]);
            }
        }
        else
        {
            printf("Escolha nao reconhecida, selecione novamente!");
        }
    } while (escolha == 0 || escolha > 2);

    for (int i = 0; i < tamanho; i++)
    {
        if ( vetor[i] > maior){
            maior = vetor[i];
        }
    }

    return maior;
    
}