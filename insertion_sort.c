#include <stdio.h>
#include <stdlib.h>
int comparacoes, trocas;

typedef struct metrics{
    long long comparacoes;
    long long trocas;
} Metrics;


void imprimirVetor(int v[], int n, int x){
    printf("[");
    for(int i = 0; i<n; i++){
        printf("%d", v[i]);
        if(i != n-1) printf(",");
    }
    printf("]");
    //x = 1: imprime metricas || x = 0: não imprime métricas
    if(x == 1){
        printf("\nComparacoes: %d\nTrocas: %d\n", comparacoes, trocas);
    }
}

void insertionSort(int *v, int n){
    int i,j;
    int chave;

    for(i = 1; i < n; i++){

        chave = v[i];
        j = i;
        while( j > 0 && chave < v[j-1]){
            v[j] = v[j-1];
            j--;
        }

        v[j] = chave;
    }
}

void insertionSortPassoAPasso(int *v, int n){
    int i,j;
    int chave;

    for(i = 1; i < n; i++){

        chave = v[i];
        j = i;
        printf("\ni=%d, chave=%d | antes: ", i, chave);
        imprimirVetor(v, n, 0);
        while( j > 0 && chave < v[j-1]){
            v[j] = v[j-1];
            j--;
        }
        v[j] = chave;
        printf("\ni=%d, chave=%d | depois: ", i, chave);
        imprimirVetor(v, n, 0);
    }
}


    void insertionSortMetrics(int *v, int n, Metrics* m){
        int i,j;
        int chave;
        m->comparacoes = 0;
        m->trocas = 0;

        for(i = 1; i < n; i++){

            chave = v[i];
            j = i;

            m->comparacoes++;
            while( j > 0 && chave < v[j-1]){
                v[j] = v[j-1];
                m->trocas++;
                j--;
            }

            v[j] = chave;
            m->trocas++;
        }
    }


int main(){
printf("===========TESTE===========\n\n");
int A[] = {5, 2, 4, 6, 1, 3};
int B[] = {1, 2, 3, 4, 5, 6};
int C[] = {6, 5, 4, 3, 2, 1};

printf("\nVetor A antes: ");
imprimirVetor(A, 6, 0);
printf("\nVetor A ordenado: ");
insertionSort(A, 6);
imprimirVetor(A, 6, 0);
printf("\nVetor B antes: ");
imprimirVetor(B, 6, 0);
printf("\nVetor B ordenado: ");
insertionSort(B, 6);
imprimirVetor(B, 6, 0);

printf("\nVetor C antes: ");
imprimirVetor(C, 6, 0);
printf("\nVetor C ordenado: ");
insertionSort(C, 6);
imprimirVetor(C, 6, 0);

int D[] = {5, 2, 4, 6, 1, 3};

printf("\n\nVetor D:");
insertionSortPassoAPasso(D, 6);

int E[] = {5, 2, 4, 6, 1, 3};
int F[] = {1, 2, 3, 4, 5, 6};
int G[] = {6, 5, 4, 3, 2, 1};
Metrics metrica;

insertionSortMetrics(E, 6, &metrica);
printf("\n\nCaso A: comparacoes = %d, movimentacao = %d\n", metrica.comparacoes, metrica.trocas);

insertionSortMetrics(F, 6, &metrica);
printf("Caso B: comparacoes = %d, movimentacao = %d\n", metrica.comparacoes, metrica.trocas);

insertionSortMetrics(G, 6, &metrica);
printf("Caso C: comparacoes = %d, movimentacao = %d\n", metrica.comparacoes, metrica.trocas);
}