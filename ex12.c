#include <stdio.h>

int menor(int v[], int tamanho, int i);

int main(){
    int n;

    printf("Digite o tamanho do vetor: \n");
    scanf("%d", &n);

    int v[n];

    for(int i = 0; i < n; i++){
        printf("Digite o %d° elemento: \n", i);
        scanf("%d", &v[i]);
    }

    int menorVet = menor(v, n, 0);

    printf("O menor elemento do vetor é: %d\n", menorVet);

    return 0;
}

int menor(int v[], int tamanho, int i){
    if(i == tamanho - 1){
        return v[i];
    }

    int menorRest = menor(v, tamanho, i + 1);

    if(v[i] < menorRest){
        return v[i];
    } else {
        return menorRest;
    }
}