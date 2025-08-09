#include <cstdio>
#include <iostream>

using namespace std;

int main(){
    int vector[10];

    for(int i=0; i<10; i++){
        printf("Insira um valor para preencher o vetor:");
        scanf("%d", &vector[i]);
    }
    int soma=0;
    for(int j=0; j<10; j++){
        soma+=vector[j];
    }

    printf("\nA soma de todos os valores do vetor é: %d", soma);
}