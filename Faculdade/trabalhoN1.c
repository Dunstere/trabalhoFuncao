#include <stdio.h>
#include <stdlib.h>

int quantidadeEscalar(int seletorMenu);
int gerarVetorM(int m[], int quantidadeM);
int gerarVetorN(int n[], int quantidadeN);
int somaVetores(int vetorSoma[], int vetor1[], int vetor2[], int quantidadeM, int quantidadeN);
void listandoVetores(int vetorListado[], int tamanhoVetores);
int multiploEscalar(int vetorSelecionado[], int vetorMultiplicado[], int tamanho);
int produtoVetores(int vetorResultante[], int vetor1[], int vetor2[], int quantidadeM, int quantidadeN);
int copiaDeVetores(int vetorCopiado[], int vetor[], int tamanho);
int ordenadorSimples(int vetor[], int tamanho);
int ordenadorDuplo(int ordenar[], int vetor1[], int vetor2[], int quantidadeM, int quantidadeN, int *tamanhoFinal);
void testeRepetindo(int vetor[], int tamanho);
void decifraMaior(int vetor[], int tamanho);

int main()
{

    int seletorMenu = 0, shutdown = 0;                      // Variáveis menu
    int valor;                                              // Variável para seleção do tamanho dos vetores e o produto escalar
    int tamanhoM = 0, tamanhoN = 0, vetorM[30], vetorN[20]; // Variáveis para a criação dos vetores M e N
    int vetorSoma[30], tamanhoSoma = 0;                     // Variáveis para a função de soma dos
    int vetorMultiplo[30], tamanhoMultiplo = 0;             // Variáveis para a função de múltiplo
    int vetorProduto[30], tamanhoProduto = 0;               // Variáveis para função de produto
    int vetorCopiado[30], tamanhoCopia = 0;                 // Variáveis para a função de cópia
    int vetorOrdenado[30], tamanhoOrdenado = 0;             // Variáveis para a função de ordenar um vetor
    int vetorDuploOrdenado[60], tamanhoDuploOrdenado = 0;   // Variáveis para a função de ordenar dois vetores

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
            tamanhoM = gerarVetorM(vetorM, tamanhoM);
            seletorMenu = 0;
        }
        if (seletorMenu == 2)
        {
            tamanhoN = gerarVetorN(vetorN, tamanhoN);
            seletorMenu = 0;
        }
        if (seletorMenu == 3)
        {
            int escolhaListamento = 0, quebraLaco = 0;

            do
            {
                printf("1) Listar Vetor M.\n");
                printf("2) Listar Vetor N.\n");
                printf("3) Listar Vetor Soma.\n");
                printf("4) Listar Vetor Multiplo Escalar.\n");
                printf("5) Listar Vetor Produto Escalar.\n");
                printf("6) Listar Vetor Copiado.\n");
                printf("7) Listar Vetor Ordenado.\n");
                printf("8) Listar Vetor Duplo Ordenado.\n");
                printf("9) Sair.\n");
                scanf("%d", &escolhaListamento);
                if (escolhaListamento == 1)
                {
                    listandoVetores(vetorM, tamanhoM);
                }
                else if (escolhaListamento == 2)
                {
                    listandoVetores(vetorN, tamanhoN);
                }
                else if (escolhaListamento == 3)
                {
                    listandoVetores(vetorSoma, tamanhoSoma);
                }
                else if (escolhaListamento == 4)
                {
                    listandoVetores(vetorMultiplo, tamanhoMultiplo);
                }
                else if (escolhaListamento == 5)
                {
                    listandoVetores(vetorProduto, tamanhoProduto);
                }
                else if (escolhaListamento == 6)
                {
                    listandoVetores(vetorCopiado, tamanhoCopia);
                }
                else if (escolhaListamento == 7)
                {
                    listandoVetores(vetorOrdenado, tamanhoOrdenado);
                }
                else if (escolhaListamento == 8)
                {
                    listandoVetores(vetorDuploOrdenado, tamanhoDuploOrdenado);
                }
                else if (escolhaListamento == 9)
                {
                    quebraLaco = 1;
                }
                else
                {
                    printf("Escolha invalida.");
                }
            } while (quebraLaco == 0);
        }
        if (seletorMenu == 4)
        {
            int primeiroVetor[60], segundoVetor[60], primeiroTamanho, segundoTamanho;

            printf("Escolha o primeiro vetor para somar:\n");
            printf("1) Vetor M\n");
            printf("2) Vetor N\n");
            printf("3) Vetor Multiplo Escalar.\n");
            printf("4) Vetor Produto Escalar.\n");
            printf("5) Vetor Copiado.\n");
            printf("6) Vetor Ordenado.\n");
            printf("7) Vetor Duplo Ordenado.\n");
            scanf("%d", &valor);
            if (valor == 1)
            {
                primeiroTamanho = tamanhoM;
                for (int i = 0; i < tamanhoM; i++)
                {
                    primeiroVetor[i] = vetorM[i];
                }
            }
            else if (valor == 2)
            {
                primeiroTamanho = tamanhoN;
                for (int i = 0; i < tamanhoN; i++)
                {
                    primeiroVetor[i] = vetorN[i];
                }
            }
            else if (valor == 3)
            {
                primeiroTamanho = tamanhoMultiplo;
                for (int i = 0; i < tamanhoMultiplo; i++)
                {
                    primeiroVetor[i] = vetorMultiplo[i];
                }
            }
            else if (valor == 4)
            {
                primeiroTamanho = tamanhoProduto;
                for (int i = 0; i < tamanhoProduto; i++)
                {
                    primeiroVetor[i] = vetorProduto[i];
                }
            }
            else if (valor == 5)
            {
                primeiroTamanho = tamanhoCopia;
                for (int i = 0; i < tamanhoCopia; i++)
                {
                    primeiroVetor[i] = vetorCopiado[i];
                }
            }
            else if (valor == 6)
            {
                primeiroTamanho = tamanhoOrdenado;
                for (int i = 0; i < tamanhoOrdenado; i++)
                {
                    primeiroVetor[i] = vetorOrdenado[i];
                }
            }
            else if (valor == 7)
            {
                primeiroTamanho = tamanhoDuploOrdenado;
                for (int i = 0; i < tamanhoDuploOrdenado; i++)
                {
                    primeiroVetor[i] = vetorDuploOrdenado[i];
                }
            }
            else
            {
                printf("Escolha invalida.");
            }
            printf("Escolha o segundo vetor para somar:\n");
            printf("1) Vetor M\n");
            printf("2) Vetor N\n");
            printf("3) Vetor Multiplo Escalar.\n");
            printf("4) Vetor Produto Escalar.\n");
            printf("5) Vetor Copiado.\n");
            printf("6) Vetor Ordenado.\n");
            printf("7) Vetor Duplo Ordenado.\n");
            scanf("%d", &valor);
            if (valor == 1)
            {
                segundoTamanho = tamanhoM;
                for (int i = 0; i < tamanhoM; i++)
                {
                    segundoVetor[i] = vetorM[i];
                }
            }
            if (valor == 2)
            {
                segundoTamanho = tamanhoN;
                for (int i = 0; i < tamanhoN; i++)
                {
                    segundoVetor[i] = vetorN[i];
                }
            }
            if (valor == 3)
            {
                segundoTamanho = tamanhoMultiplo;
                for (int i = 0; i < tamanhoMultiplo; i++)
                {
                    segundoVetor[i] = vetorMultiplo[i];
                }
            }
            if (valor == 4)
            {
                segundoTamanho = tamanhoProduto;
                for (int i = 0; i < tamanhoProduto; i++)
                {
                    segundoVetor[i] = vetorProduto[i];
                }
            }
            if (valor == 5)
            {
                segundoTamanho = tamanhoCopia;
                for (int i = 0; i < tamanhoCopia; i++)
                {
                    segundoVetor[i] = vetorCopiado[i];
                }
            }
            if (valor == 6)
            {
                segundoTamanho = tamanhoOrdenado;
                for (int i = 0; i < tamanhoOrdenado; i++)
                {
                    segundoVetor[i] = vetorOrdenado[i];
                }
            }
            if (valor == 7)
            {
                segundoTamanho = tamanhoDuploOrdenado;
                for (int i = 0; i < tamanhoDuploOrdenado; i++)
                {
                    segundoVetor[i] = vetorDuploOrdenado[i];
                }
            }
            else
            {
                printf("Escolha invalida.");
            }

            tamanhoSoma = somaVetores(vetorSoma, primeiroVetor, segundoVetor, primeiroTamanho, segundoTamanho);
        }
        if (seletorMenu == 5)
        {
            int escolhaMultiplo = 0, quebraLaco = 0;
            do
            {
                printf("1) Multiplicar Vetor M.\n");
                printf("2) Multiplicar Vetor N.\n");
                printf("3) Multiplicar Vetor Soma.\n");
                printf("4) Multiplicar Vetor Produto Escalar.\n");
                printf("5) Multiplicar Vetor Copiado.\n");
                printf("6) Multiplicar Vetor Ordenado.\n");
                printf("7) Multiplicar Vetor Duplo Ordenado.\n");
                printf("8) Sair.\n");
                scanf("%d", &escolhaMultiplo);
                if (escolhaMultiplo == 1)
                {
                    multiploEscalar(vetorM, vetorMultiplo, tamanhoM);
                    tamanhoMultiplo = tamanhoM;
                }
                else if (escolhaMultiplo == 2)
                {
                    multiploEscalar(vetorN, vetorMultiplo, tamanhoN);
                    tamanhoMultiplo = tamanhoN;
                }
                else if (escolhaMultiplo == 3)
                {
                    multiploEscalar(vetorSoma, vetorMultiplo, tamanhoSoma);
                    tamanhoMultiplo = tamanhoSoma;
                }
                else if (escolhaMultiplo == 4)
                {
                    multiploEscalar(vetorProduto, vetorMultiplo, tamanhoProduto);
                    tamanhoMultiplo = tamanhoProduto;
                }
                else if (escolhaMultiplo == 5)
                {
                    multiploEscalar(vetorCopiado, vetorMultiplo, tamanhoCopia);
                    tamanhoMultiplo = tamanhoCopia;
                }
                else if (escolhaMultiplo == 6)
                {
                    multiploEscalar(vetorOrdenado, vetorMultiplo, tamanhoOrdenado);
                    tamanhoMultiplo = tamanhoOrdenado;
                }
                else if (escolhaMultiplo == 7)
                {
                    multiploEscalar(vetorDuploOrdenado, vetorMultiplo, tamanhoDuploOrdenado);
                    tamanhoMultiplo = tamanhoDuploOrdenado;
                }
                else if (escolhaMultiplo == 8)
                {
                    quebraLaco = 1;
                }
                else
                {
                    printf("Escolha invalida.");
                }
            } while (quebraLaco == 0);
        }
        if (seletorMenu == 6)
        {
            int primeiroVetor[60], segundoVetor[60], primeiroTamanho, segundoTamanho;

            printf("Escolha o primeiro vetor para o produto:\n");
            printf("1) Vetor M\n");
            printf("2) Vetor N\n");
            printf("3) Vetor Soma.\n");
            printf("4) Vetor Multiplo Escalar.\n");
            printf("5) Vetor Copiado.\n");
            printf("6) Vetor Ordenado.\n");
            printf("7) Vetor Duplo Ordenado.\n");
            scanf("%d", &valor);
            if (valor == 1)
            {
                primeiroTamanho = tamanhoM;
                for (int i = 0; i < tamanhoM; i++)
                {
                    primeiroVetor[i] = vetorM[i];
                }
            }
            else if (valor == 2)
            {
                primeiroTamanho = tamanhoN;
                for (int i = 0; i < tamanhoN; i++)
                {
                    primeiroVetor[i] = vetorN[i];
                }
            }
            else if (valor == 3)
            {
                primeiroTamanho = tamanhoSoma;
                for (int i = 0; i < tamanhoSoma; i++)
                {
                    primeiroVetor[i] = vetorSoma[i];
                }
            }
            else if (valor == 4)
            {
                primeiroTamanho = tamanhoMultiplo;
                for (int i = 0; i < tamanhoMultiplo; i++)
                {
                    primeiroVetor[i] = vetorMultiplo[i];
                }
            }
            else if (valor == 5)
            {
                primeiroTamanho = tamanhoCopia;
                for (int i = 0; i < tamanhoCopia; i++)
                {
                    primeiroVetor[i] = vetorCopiado[i];
                }
            }
            else if (valor == 6)
            {
                primeiroTamanho = tamanhoOrdenado;
                for (int i = 0; i < tamanhoOrdenado; i++)
                {
                    primeiroVetor[i] = vetorOrdenado[i];
                }
            }
            else if (valor == 7)
            {
                primeiroTamanho = tamanhoDuploOrdenado;
                for (int i = 0; i < tamanhoDuploOrdenado; i++)
                {
                    primeiroVetor[i] = vetorDuploOrdenado[i];
                }
            }
            else
            {
                printf("Escolha invalida.");
            }

            printf("Escolha o primeiro vetor para o produto:\n");
            printf("1) Vetor M\n");
            printf("2) Vetor N\n");
            printf("3) Vetor Soma.\n");
            printf("4) Vetor Multiplo Escalar.\n");
            printf("5) Vetor Copiado.\n");
            printf("6) Vetor Ordenado.\n");
            printf("7) Vetor Duplo Ordenado.\n");
            scanf("%d", &valor);
            if (valor == 1)
            {
                segundoTamanho = tamanhoM;
                for (int i = 0; i < tamanhoM; i++)
                {
                    segundoVetor[i] = vetorM[i];
                }
            }
            else if (valor == 2)
            {
                segundoTamanho = tamanhoN;
                for (int i = 0; i < tamanhoN; i++)
                {
                    segundoVetor[i] = vetorN[i];
                }
            }
            else if (valor == 3)
            {
                segundoTamanho = tamanhoSoma;
                for (int i = 0; i < tamanhoSoma; i++)
                {
                    segundoVetor[i] = vetorSoma[i];
                }
            }
            else if (valor == 4)
            {
                segundoTamanho = tamanhoMultiplo;
                for (int i = 0; i < tamanhoMultiplo; i++)
                {
                    segundoVetor[i] = vetorMultiplo[i];
                }
            }
            else if (valor == 5)
            {
                segundoTamanho = tamanhoCopia;
                for (int i = 0; i < tamanhoCopia; i++)
                {
                    segundoVetor[i] = vetorCopiado[i];
                }
            }
            else if (valor == 6)
            {
                segundoTamanho = tamanhoOrdenado;
                for (int i = 0; i < tamanhoOrdenado; i++)
                {
                    segundoVetor[i] = vetorOrdenado[i];
                }
            }
            else if (valor == 7)
            {
                segundoTamanho = tamanhoDuploOrdenado;
                for (int i = 0; i < tamanhoDuploOrdenado; i++)
                {
                    segundoVetor[i] = vetorDuploOrdenado[i];
                }
            }
            else
            {
                printf("Escolha invalida.");
            }
            tamanhoProduto = produtoVetores(vetorProduto, primeiroVetor, segundoVetor, primeiroTamanho, segundoTamanho);
        }
        if (seletorMenu == 7)
        {
            int escolhaVetorCopiar = 0, quebraLaco = 0;
            do
            {
                printf("1) Copiar Vetor M.\n");
                printf("2) Copiar Vetor N.\n");
                printf("3) Copiar Vetor Soma.\n");
                printf("4) Copiar Vetor Multiplo Escalar.\n");
                printf("5) Copiar Vetor Produto Escalar.\n");
                printf("6) Copiar Vetor Ordenado.\n");
                printf("7) Copiar Vetor Duplo Ordenado.\n");
                printf("8) Sair.\n");
                scanf("%d", &escolhaVetorCopiar);
                if (escolhaVetorCopiar == 1)
                {
                    copiaDeVetores(vetorCopiado, vetorM, tamanhoM);
                    tamanhoCopia = tamanhoM;
                }
                else if (escolhaVetorCopiar == 2)
                {
                    copiaDeVetores(vetorCopiado, vetorN, tamanhoN);
                    tamanhoCopia = tamanhoN;
                }
                else if (escolhaVetorCopiar == 3)
                {
                    copiaDeVetores(vetorCopiado, vetorSoma, tamanhoSoma);
                    tamanhoCopia = tamanhoSoma;
                }
                else if (escolhaVetorCopiar == 4)
                {
                    copiaDeVetores(vetorCopiado, vetorMultiplo, tamanhoMultiplo);
                    tamanhoCopia = tamanhoMultiplo;
                }
                else if (escolhaVetorCopiar == 5)
                {
                    copiaDeVetores(vetorCopiado, vetorProduto, tamanhoProduto);
                    tamanhoCopia = tamanhoProduto;
                }
                else if (escolhaVetorCopiar == 6)
                {
                    copiaDeVetores(vetorCopiado, vetorOrdenado, tamanhoOrdenado);
                    tamanhoCopia = tamanhoOrdenado;
                }
                else if (escolhaVetorCopiar == 7)
                {
                    copiaDeVetores(vetorCopiado, vetorDuploOrdenado, tamanhoDuploOrdenado);
                    tamanhoCopia = tamanhoDuploOrdenado;
                }
                else if (escolhaVetorCopiar == 8)
                {
                    quebraLaco = 1;
                }
                else
                {
                    printf("Escolha invalida.");
                }
            } while (quebraLaco == 0);
        }
        if (seletorMenu == 8)
        {
            printf("Escolha o vetor para ordenar:\n");
            printf("1) Vetor M\n");
            printf("2) Vetor N\n");
            printf("3) Vetor Soma.\n");
            printf("4) Vetor Multiplo Escalar.\n");
            printf("5) Vetor Produto Escalar.\n");
            printf("6) Vetor Copiado.\n");
            printf("7) Vetor Duplo Ordenado.\n");
            scanf("%d", &valor);
            if (valor == 1)
            {
                for (int j = 0; j < tamanhoM; j++)
                {
                    vetorOrdenado[j] = vetorM[j];
                }
                ordenadorSimples(vetorOrdenado, tamanhoM);
                tamanhoOrdenado = tamanhoM;
            }
            else if (valor == 2)
            {
                for (int j = 0; j < tamanhoN; j++)
                {
                    vetorOrdenado[j] = vetorN[j];
                }
                ordenadorSimples(vetorN, tamanhoN);
                tamanhoOrdenado = tamanhoN;
            }
            else if (valor == 3)
            {
                for (int j = 0; j < tamanhoSoma; j++)
                {
                    vetorOrdenado[j] = vetorSoma[j];
                }
                ordenadorSimples(vetorSoma, tamanhoSoma);
                tamanhoOrdenado = tamanhoSoma;
            }
            else if (valor == 4)
            {
                for (int j = 0; j < tamanhoMultiplo; j++)
                {
                    vetorOrdenado[j] = vetorMultiplo[j];
                }
                ordenadorSimples(vetorMultiplo, tamanhoMultiplo);
                tamanhoOrdenado = tamanhoMultiplo;
            }
            else if (valor == 5)
            {
                for (int j = 0; j < tamanhoProduto; j++)
                {
                    vetorOrdenado[j] = vetorProduto[j];
                }
                ordenadorSimples(vetorProduto, tamanhoProduto);
                tamanhoOrdenado = tamanhoProduto;
            }
            else if (valor == 6)
            {
                for (int j = 0; j < tamanhoCopia; j++)
                {
                    vetorOrdenado[j] = vetorCopiado[j];
                }
                ordenadorSimples(vetorCopiado, tamanhoCopia);
                tamanhoOrdenado = tamanhoCopia;
            }
            else if (valor == 7)
            {
                for (int j = 0; j < tamanhoDuploOrdenado; j++)
                {
                    vetorOrdenado[j] = vetorDuploOrdenado[j];
                }
                ordenadorSimples(vetorDuploOrdenado, tamanhoDuploOrdenado);
                tamanhoOrdenado = tamanhoDuploOrdenado;
            }
            else
            {
                printf("Escolha invalida.");
            }
        }
        if (seletorMenu == 9)
        {
            int primeiroVetor[60], segundoVetor[60], primeiroTamanho, segundoTamanho;

            printf("Escolha o primeiro vetor para ordenar:\n");
            printf("1) Vetor M\n");
            printf("2) Vetor N\n");
            printf("3) Vetor Soma.\n");
            printf("4) Vetor Multiplo Escalar.\n");
            printf("5) Vetor Produto Escalar.\n");
            printf("6) Vetor Copiado.\n");
            printf("7) Vetor Ordenado.\n");
            scanf("%d", &valor);
            if (valor == 1)
            {
                primeiroTamanho = tamanhoM;
                for (int i = 0; i < tamanhoM; i++)
                {
                    primeiroVetor[i] = vetorM[i];
                }
            }
            else if (valor == 2)
            {
                primeiroTamanho = tamanhoN;
                for (int i = 0; i < tamanhoN; i++)
                {
                    primeiroVetor[i] = vetorN[i];
                }
            }
            else if (valor == 3)
            {
                primeiroTamanho = tamanhoSoma;
                for (int i = 0; i < tamanhoSoma; i++)
                {
                    primeiroVetor[i] = vetorSoma[i];
                }
            }
            else if (valor == 4)
            {
                primeiroTamanho = tamanhoMultiplo;
                for (int i = 0; i < tamanhoMultiplo; i++)
                {
                    primeiroVetor[i] = vetorMultiplo[i];
                }
            }
            else if (valor == 5)
            {
                primeiroTamanho = tamanhoProduto;
                for (int i = 0; i < tamanhoProduto; i++)
                {
                    primeiroVetor[i] = vetorProduto[i];
                }
            }
            else if (valor == 6)
            {
                primeiroTamanho = tamanhoCopia;
                for (int i = 0; i < tamanhoCopia; i++)
                {
                    primeiroVetor[i] = vetorCopiado[i];
                }
            }
            else if (valor == 7)
            {
                primeiroTamanho = tamanhoOrdenado;
                for (int i = 0; i < tamanhoOrdenado; i++)
                {
                    primeiroVetor[i] = vetorOrdenado[i];
                }
            }
            else
            {
                printf("Escolha invalida.");
            }

            printf("Escolha o primeiro vetor para ordenar:\n");
            printf("1) Vetor M\n");
            printf("2) Vetor N\n");
            printf("3) Vetor Soma.\n");
            printf("4) Vetor Multiplo Escalar.\n");
            printf("5) Vetor Produto Escalar.\n");
            printf("6) Vetor Copiado.\n");
            printf("7) Vetor Ordenado.\n");
            scanf("%d", &valor);
            if (valor == 1)
            {
                segundoTamanho = tamanhoM;
                for (int i = 0; i < tamanhoM; i++)
                {
                    segundoVetor[i] = vetorM[i];
                }
            }
            else if (valor == 2)
            {
                segundoTamanho = tamanhoN;
                for (int i = 0; i < tamanhoN; i++)
                {
                    segundoVetor[i] = vetorN[i];
                }
            }
            else if (valor == 3)
            {
                segundoTamanho = tamanhoSoma;
                for (int i = 0; i < tamanhoSoma; i++)
                {
                    segundoVetor[i] = vetorSoma[i];
                }
            }
            else if (valor == 4)
            {
                segundoTamanho = tamanhoMultiplo;
                for (int i = 0; i < tamanhoMultiplo; i++)
                {
                    segundoVetor[i] = vetorMultiplo[i];
                }
            }
            else if (valor == 5)
            {
                segundoTamanho = tamanhoProduto;
                for (int i = 0; i < tamanhoProduto; i++)
                {
                    segundoVetor[i] = vetorProduto[i];
                }
            }
            else if (valor == 6)
            {
                segundoTamanho = tamanhoCopia;
                for (int i = 0; i < tamanhoCopia; i++)
                {
                    segundoVetor[i] = vetorCopiado[i];
                }
            }
            else if (valor == 7)
            {
                segundoTamanho = tamanhoOrdenado;
                for (int i = 0; i < tamanhoOrdenado; i++)
                {
                    segundoVetor[i] = vetorOrdenado[i];
                }
            }
            else
            {
                printf("Escolha invalida.");
            }
            tamanhoDuploOrdenado = ordenadorDuplo(vetorDuploOrdenado, primeiroVetor, segundoVetor, primeiroTamanho, segundoTamanho, &tamanhoDuploOrdenado);
        }
        if (seletorMenu == 10)
        {
            int escolhaRep = 0, quebraLaco = 0;
            
            do
            {
                printf("Escolha o vetor para testar repeticao:\n");
                printf("1) Vetor M.\n");
                printf("2) Vetor N.\n");
                printf("3) Vetor Soma.\n");
                printf("4) Vetor Multiplo Escalar.\n");
                printf("5) Vetor Produto Escalar.\n");
                printf("6) Vetor Copiado.\n");
                printf("7) Vetor Ordenado.\n");
                printf("8) Vetor Duplo Ordenado.\n");
                printf("9) Sair.\n");
                scanf("%d", &escolhaRep);
                if (escolhaRep == 1)
                {
                    testeRepetindo(vetorM, tamanhoM);
                }
                else if (escolhaRep == 2)
                {
                    testeRepetindo(vetorN, tamanhoN);
                }
                else if (escolhaRep == 3)
                {
                    testeRepetindo(vetorSoma, tamanhoSoma);
                }
                else if (escolhaRep == 4)
                {
                    testeRepetindo(vetorMultiplo, tamanhoMultiplo);
                }
                else if (escolhaRep == 5)
                {
                    testeRepetindo(vetorProduto, tamanhoProduto);
                }
                else if (escolhaRep == 6)
                {
                    testeRepetindo(vetorCopiado, tamanhoCopia);
                }
                else if (escolhaRep == 7)
                {
                    testeRepetindo(vetorOrdenado, tamanhoOrdenado);
                }
                else if (escolhaRep == 8)
                {
                    testeRepetindo(vetorDuploOrdenado, tamanhoDuploOrdenado);
                }
                else if (escolhaRep == 9)
                {
                    quebraLaco = 1;
                }
                else
                {
                    printf("Escolha invalida.");
                }
            } while (quebraLaco == 0);
        }
        if (seletorMenu == 11)
        {
            int escolhaMaior = 0, quebraLaco = 0;

            do
            {
                printf("Escolha o vetor para determinar o maior valor:\n");
                printf("1) Vetor M.\n");
                printf("2) Vetor N.\n");
                printf("3) Vetor Soma.\n");
                printf("4) Vetor Multiplo Escalar.\n");
                printf("5) Vetor Produto Escalar.\n");
                printf("6) Vetor Copiado.\n");
                printf("7) Vetor Ordenado.\n");
                printf("8) Vetor Duplo Ordenado.\n");
                printf("9) Sair.\n");
                scanf("%d", &escolhaMaior);
                if (escolhaMaior == 1)
                {
                    decifraMaior(vetorM, tamanhoM);
                }
                else if (escolhaMaior == 2)
                {
                    decifraMaior(vetorN, tamanhoN);
                }
                else if (escolhaMaior == 3)
                {
                    decifraMaior(vetorSoma, tamanhoSoma);
                }
                else if (escolhaMaior == 4)
                {
                    decifraMaior(vetorMultiplo, tamanhoMultiplo);
                }
                else if (escolhaMaior == 5)
                {
                    decifraMaior(vetorProduto, tamanhoProduto);
                }
                else if (escolhaMaior == 6)
                {
                    decifraMaior(vetorCopiado, tamanhoCopia);
                }
                else if (escolhaMaior == 7)
                {
                    decifraMaior(vetorOrdenado, tamanhoOrdenado);
                }
                else if (escolhaMaior == 8)
                {
                    decifraMaior(vetorDuploOrdenado, tamanhoDuploOrdenado);
                }
                else if (escolhaMaior == 9)
                {
                    quebraLaco = 1;
                }
                else
                {
                    printf("Escolha invalida.");
                }
            } while (quebraLaco == 0);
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
    if (seletorMenu == 5)
    {
        printf("Informe o multiplo escalar desejado: \n");
        scanf("%d", &valor);
    }

    return valor;
}

int gerarVetorM(int m[], int quantidadeM)
{
    quantidadeM = quantidadeEscalar(1);

    for (int i = 0; i < quantidadeM; i++)
    {
        printf("Escolha seus valores: ");
        scanf("%d", &m[i]);
    }

    return quantidadeM;
}

int gerarVetorN(int n[], int quantidadeN)
{

    quantidadeN = quantidadeEscalar(2);

    for (int i = 0; i < quantidadeN; i++)
    {
        printf("Escolha seus valores: ");
        scanf("%d", &n[i]);
    }

    return quantidadeN;
}

void listandoVetores(int vetorListado[], int tamanhoVetores)
{
    printf("Listando Vetor: { ");
    for (int i = 0; i < tamanhoVetores; i++)
    {
        printf("%d ", vetorListado[i]);
    }
    printf("}");
    printf("\n\n");
}

int somaVetores(int vetorSoma[], int vetor1[], int vetor2[], int quantidadeM, int quantidadeN)
{
    int v1, v2, maior;

    if (quantidadeM > quantidadeN)
    {
        maior = quantidadeM;
    }
    else
    {
        maior = quantidadeN;
    }

    for (int i = 0; i < maior; i++)
    {
        if (i < quantidadeM)
        {
            v1 = vetor1[i];
        }
        else
        {
            v1 = 0;
        }

        if (i < quantidadeN)
        {
            v2 = vetor2[i];
        }
        else
        {
            v2 = 0;
        }
        vetorSoma[i] = v1 + v2;
    }

    return maior;
}

int multiploEscalar(int vetorSelecionado[], int vetorMultiplicado[], int tamanho)
{

    int multiplo;

    multiplo = quantidadeEscalar(5);

    for (int i = 0; i < tamanho; i++)
    {
        vetorMultiplicado[i] = vetorSelecionado[i] * multiplo;
    }

    return 1;
}

int produtoVetores(int vetorResultante[], int vetor1[], int vetor2[], int quantidadeM, int quantidadeN)
{

    int v1, v2, maior;

    if (quantidadeM > quantidadeN)
    {
        maior = quantidadeM;
    }
    else
    {
        maior = quantidadeN;
    }

    for (int i = 0; i < maior; i++)
    {
        if (i < quantidadeM)
        {
            v1 = vetor1[i];
        }
        else
        {
            v1 = 1;
        }

        if (i < quantidadeN)
        {
            v2 = vetor2[i];
        }
        else
        {
            v2 = 1;
        }
        vetorResultante[i] = v1 * v2;
    }

    return maior;
}

int copiaDeVetores(int copiaDoVetor[], int vetor[], int tamanho)
{

    for (int i = 0; i < tamanho; i++)
    {
        copiaDoVetor[i] = vetor[i];
    }

    return 1;
}

int ordenadorSimples(int vetor[], int tamanho)
{
    int temp;

    for (int i = 0; i < tamanho - 1; i++)
    {
        for (int j = 0; j < tamanho - 1 - i; j++)
        {
            if (vetor[j] > vetor[j + 1])
            {
                temp = vetor[j];
                vetor[j] = vetor[j + 1];
                vetor[j + 1] = temp;
            }
        }
    }

    return 1;
}

int ordenadorDuplo(int ordenar[], int vetor1[], int vetor2[], int quantidadeM, int quantidadeN, int *tamanhoMax)
{
    *tamanhoMax = quantidadeM + quantidadeN;
    int temp, pos = 0;

    for (int i = 0; i < quantidadeM; i++)
        ordenar[pos++] = vetor1[i];

    for (int i = 0; i < quantidadeN; i++)
        ordenar[pos++] = vetor2[i];

    for (int i = 0; i < pos; i++)
        for (int y = 0; y < pos - 1; y++)
            if (ordenar[y] > ordenar[y + 1])
            {
                temp = ordenar[y];
                ordenar[y] = ordenar[y + 1];
                ordenar[y + 1] = temp;
            }

    return pos;
}

void testeRepetindo(int vetor[], int tamanho)
{
    int repetindo = 0, numEscolhido;

    printf("Informe o numero a ser testado: ");
    scanf("%d", &numEscolhido);

    for (int i = 0; i < tamanho; i++)
    {
        if (vetor[i] == numEscolhido)
        {
            repetindo++;
        }
    }
    if (numEscolhido == 0)
    {
        printf("\nO valor nao repetiu nenhuma vez\n\n");
    }
    else
    {
        printf("O valor repetiu %d vezes.\n\n", repetindo);
    }
}

void decifraMaior(int vetor[], int tamanho)
{
    int maior = 0;

    for (int i = 0; i < tamanho; i++)
    {
        if (vetor[i] > maior)
        {
            maior = vetor[i];
        }
    }
    printf("O maior valor do vetor eh: %d\n\n", maior);
}