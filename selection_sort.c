#include <stdio.h>
#include <stdlib.h>
int comparacoes, trocas;

void imprimirVetor(int v[], int n, int x){
    printf("[");
    for(int i = 0; i<n; i++){
        printf("%d", v[i]);
        if(i != n-1) printf(",");
    }
    printf("]");
    //x = 1: imprime metricas || x = 0: n�o imprime m�tricas
    if(x == 1){
        printf("\nComparacoes: %d\nTrocas: %d\n", comparacoes, trocas);
    }
}

void selectionSort(int v[], int n){
    comparacoes = 0;
    trocas = 0;
    int i, j, menor, aux;
    for(i = 0; i < n-1; i++){
        menor = i;
        for(j = i+1; j<n; j++){
            comparacoes++;
            if(v[j] < v[menor]){
                menor = j;
            }
        }
        if(i != menor){
            trocas++;
            aux = v[i];
            v[i] = v[menor];
            v[menor] = aux;
        }
    }
}
void bubbleSortOptimizado(int v[],int n){
    comparacoes = 0;
    trocas = 0;
    int i, j, aux, houveTrocas;
    for(i = 0; i < n-1; i++){
        houveTrocas = 0;
        for(j = 0; j < n-i-1; j++){
            comparacoes++;
            if(v[j] > v[j+1]){
                trocas++;
                houveTrocas = 1;
                aux = v[j+1];
                v[j+1] = v[j];
                v[j] = aux;
            }
        }
        if(houveTrocas == 0){
            break;
        }
    }
}




    
int main(){
    
    int vazio[] = {};
    int unico[] = {7};
    int ordenado[] = {1,2,3,4,5};
    int inverso[] = {5,4,3,2,1};
    int repetidos[] = {3,1,3,2,3};

    printf("===========TESTE===========\n\n");
    printf("\nVETOR n = 0 ANTES: ");
    imprimirVetor(vazio, 0, 0);
    printf("\nDEPOIS: ");
    selectionSort(vazio, 0);
    imprimirVetor(vazio, 0, 0);
    printf("\nVETOR n = 1 ANTES: ");
    imprimirVetor(unico, 1, 0);
    printf("\nDEPOIS: ");
    selectionSort(unico, 1);
    imprimirVetor(unico, 1, 0);
    printf("\nVETOR ORDENADO ANTES: ");
    imprimirVetor(ordenado, 5, 0);
    printf("\nDEPOIS: ");
    selectionSort(ordenado, 5);
    imprimirVetor(ordenado, 5, 0);
    printf("\nVETOR INVERSO ANTES: ");
    imprimirVetor(inverso, 5, 0);
    printf("\nDEPOIS: ");
    selectionSort(inverso, 5);
    imprimirVetor(inverso, 5, 0);
        printf("\nVETOR COM INVERSO ANTES: ");
    imprimirVetor(repetidos, 5, 0);
    printf("\nDEPOIS: ");
    selectionSort(repetidos, 5);
    imprimirVetor(repetidos, 5, 0);

    int teste[] = {23,54,2,1,43,35,9,21,15,20};
    int teste1[] = {23,54,2,1,43,35,9,21,15,20};
    printf("\n\nQUESTAO 2:\nVETOR TESTE ANTES: ");
    imprimirVetor(teste, 10, 0);
    bubbleSortOptimizado(teste, 10);
    printf("\nVETOR APOS BUBBLE SORT OPTIMIZADO: ");
    imprimirVetor(teste, 10, 1);
    selectionSort(teste1, 10);
    printf("VETOR APOS SELECTION SORT: ");
    imprimirVetor(teste1, 10, 1);
    printf("\nMenos trocas: Selection Sort. Ele so troca uma vez por rodada. O Bubble troca a cada par errado\n");
    printf("Mais comparacoes: Selection Sort. Ele sempre olha o vetor todo. O Bubble com early stop para assim que percebe que ja esta ordenado\n");


    
}