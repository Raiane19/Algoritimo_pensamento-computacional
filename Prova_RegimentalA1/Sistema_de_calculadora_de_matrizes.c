#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#define MAX 10
#define EPSILON 0.000000001

typedef struct {
    int linhas;
    int colunas;
    double elementos[MAX][MAX];
} Matriz;

void lerMatrizes(Matriz matrizes[], int quantidade);
void lerMatriz(Matriz *matriz, int numero);
void exibirMatriz(Matriz matriz);
void copiarMatriz(Matriz origem, Matriz *destino);

int somarMatrizes(Matriz a, Matriz b, Matriz *resultado);
int subtrairMatrizes(Matriz a, Matriz b, Matriz *resultado);
int multiplicarMatrizes(Matriz a, Matriz b, Matriz *resultado);
int calcularInversa(Matriz matriz, Matriz *inversa);
int dividirMatrizes(Matriz a, Matriz b, Matriz *resultado);

void executarOperacao(Matriz matrizes[], int quantidade, int opcao);


void lerMatrizes(Matriz matrizes[], int quantidade) {
    int i;

    for (i = 0; i < quantidade; i++) {
        lerMatriz(&matrizes[i], i + 1);
    }
}


void lerMatriz(Matriz *matriz, int numero) {
    int i, j;

    printf("\nCadastro da Matriz %d\n", numero);

    do {
        printf("Quantidade de linhas (1 a %d): ", MAX);
        scanf("%d", &matriz->linhas);
    } while (matriz->linhas < 1 || matriz->linhas > MAX);

    do {
        printf("Quantidade de colunas (1 a %d): ", MAX);
        scanf("%d", &matriz->colunas);
    } while (matriz->colunas < 1 || matriz->colunas > MAX);

    for (i = 0; i < matriz->linhas; i++) {
        for (j = 0; j < matriz->colunas; j++) {
            printf("Elemento [%d][%d]: ", i + 1, j + 1);
            scanf("%lf", &matriz->elementos[i][j]);
        }
    }
}


void exibirMatriz(Matriz matriz) {
    int i, j;

    for (i = 0; i < matriz.linhas; i++) {
        printf("| ");

        for (j = 0; j < matriz.colunas; j++) {
            printf("%10.2lf ", matriz.elementos[i][j]);
        }

        printf("|\n");
    }
}


void copiarMatriz(Matriz origem, Matriz *destino) {
    int i, j;

    destino->linhas = origem.linhas;
    destino->colunas = origem.colunas;

    for (i = 0; i < origem.linhas; i++) {
        for (j = 0; j < origem.colunas; j++) {
            destino->elementos[i][j] = origem.elementos[i][j];
        }
    }
}


int somarMatrizes(Matriz a, Matriz b, Matriz *resultado) {
    int i, j;

    if (a.linhas != b.linhas || a.colunas != b.colunas) {
        printf("\nErro: as matrizes possuem dimensoes diferentes!\n");
        return 0;
    }

    resultado->linhas = a.linhas;
    resultado->colunas = a.colunas;

    for (i = 0; i < a.linhas; i++) {
        for (j = 0; j < a.colunas; j++) {
            resultado->elementos[i][j] =
                a.elementos[i][j] + b.elementos[i][j];
        }
    }

    return 1;
}

int subtrairMatrizes(Matriz a, Matriz b, Matriz *resultado) {
    int i, j;

    if (a.linhas != b.linhas || a.colunas != b.colunas) {
        printf("\nErro: as matrizes possuem dimensoes diferentes!\n");
        return 0;
    }

    resultado->linhas = a.linhas;
    resultado->colunas = a.colunas;

    for (i = 0; i < a.linhas; i++) {
        for (j = 0; j < a.colunas; j++) {
            resultado->elementos[i][j] =
                a.elementos[i][j] - b.elementos[i][j];
        }
    }

    return 1;
}

int multiplicarMatrizes(Matriz a, Matriz b, Matriz *resultado) {
    int i, j, k;

    if (a.colunas != b.linhas) {
        printf("\nErro: numero de colunas da primeira matriz");
        printf(" diferente do numero de linhas da segunda!\n");
        return 0;
    }

    resultado->linhas = a.linhas;
    resultado->colunas = b.colunas;

    for (i = 0; i < resultado->linhas; i++) {
        for (j = 0; j < resultado->colunas; j++) {
            resultado->elementos[i][j] = 0;

            for (k = 0; k < a.colunas; k++) {
                resultado->elementos[i][j] +=
                    a.elementos[i][k] * b.elementos[k][j];
            }
        }
    }

    return 1;
}


int calcularInversa(Matriz matriz, Matriz *inversa) {
    double auxiliar[MAX][2 * MAX];
    double divisor, fator, temp;
    int n, i, j, k, maior;

    if (matriz.linhas != matriz.colunas) {
        printf("\nErro: a matriz divisora não é quadrada!\n");
        return 0;
    }

    n = matriz.linhas;

    
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            auxiliar[i][j] = matriz.elementos[i][j];
            auxiliar[i][j + n] = (i == j) ? 1.0 : 0.0;
        }
    }

    
    for (i = 0; i < n; i++) {

        maior = i;

        for (k = i + 1; k < n; k++) {
            if (fabs(auxiliar[k][i]) > fabs(auxiliar[maior][i])) {
                maior = k;
            }
        }

        if (fabs(auxiliar[maior][i]) < EPSILON) {
            printf("\nErro: matriz singular, nao possui inversa!\n");
            return 0;
        }

        
        if (maior != i) {
            for (j = 0; j < 2 * n; j++) {
                temp = auxiliar[i][j];
                auxiliar[i][j] = auxiliar[maior][j];
                auxiliar[maior][j] = temp;
            }
        }

        divisor = auxiliar[i][i];

        
        for (j = 0; j < 2 * n; j++) {
            auxiliar[i][j] /= divisor;
        }

        
        for (k = 0; k < n; k++) {
            if (k != i) {
                fator = auxiliar[k][i];

                for (j = 0; j < 2 * n; j++) {
                    auxiliar[k][j] -= fator * auxiliar[i][j];
                }
            }
        }
    }

    
    inversa->linhas = n;
    inversa->colunas = n;

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            inversa->elementos[i][j] = auxiliar[i][j + n];
        }
    }

    return 1;
}


int dividirMatrizes(Matriz a, Matriz b, Matriz *resultado) {
    Matriz inversa;

    if (!calcularInversa(b, &inversa)) {
        return 0;
    }

    if (a.colunas != inversa.linhas) {
        printf("\nErro: dimensoes incompatíveis para a divisao!\n");
        return 0;
    }

    return multiplicarMatrizes(a, inversa, resultado);
}

void executarOperacao(Matriz matrizes[], int quantidade, int opcao) {
    Matriz resultado, temporaria;
    int i, sucesso = 1;

    copiarMatriz(matrizes[0], &resultado);

    for (i = 1; i < quantidade; i++) {

        if (opcao == 1) {
            sucesso = somarMatrizes(resultado, matrizes[i], &temporaria);
        }
        else if (opcao == 2) {
            sucesso = subtrairMatrizes(resultado, matrizes[i], &temporaria);
        }
        else if (opcao == 3) {
            sucesso = multiplicarMatrizes(resultado, matrizes[i], &temporaria);
        }
        else if (opcao == 4) {
            sucesso = dividirMatrizes(resultado, matrizes[i], &temporaria);
        }

        if (!sucesso) {
            printf("\nOperacao nao foi realizada.\n");
            return;
        }

        copiarMatriz(temporaria, &resultado);
    }

    printf("\nMatriz resultante:\n");
    exibirMatriz(resultado);
}


int main() {
    int quantidade, opcao;
    Matriz *matrizes;

    printf("====================================\n");
    printf("    CALCULADORA DE MATRIZES\n");
    printf("====================================\n");

    do {
        printf("\nQuantas matrizes deseja cadastrar? ");
        scanf("%d", &quantidade);
    } while (quantidade < 2);

    matrizes = malloc(quantidade * sizeof(Matriz));

    if (matrizes == NULL) {
        printf("\nErro ao alocar memoria!\n");
        return 1;
    }

    lerMatrizes(matrizes, quantidade);

    do {
        printf("\n========== MENU ==========\n");
        printf("1 - Adicao\n");
        printf("2 - Subtracao\n");
        printf("3 - Multiplicacao\n");
        printf("4 - Divisao matricial\n");
        printf("0 - Encerrar programa\n");
        printf("==========================\n");

        printf("Escolha uma operacao: ");
        scanf("%d", &opcao);

        if (opcao >= 1 && opcao <= 4) {
            executarOperacao(matrizes, quantidade, opcao);
        }
        else if (opcao != 0) {
            printf("\nOpcao invalida! Tente novamente.\n");
        }

    } while (opcao != 0);

    free(matrizes);

    printf("\nPrograma encerrado!\n");

    return 0;
}

