#include <stdio.h>

int somaVetor(int v[], int tamanho, int i);

int main(){
    int n;

    printf("Digite o tamanho do vetor: \n");
    scanf("%d", &n);

    int v[n];

    for(int i = 0; i < n; i++){
        printf("Digite o %d° elemento: \n", i);
        scanf("%d", &v[i]);
    }

    int resultado = somaVetor(v, n, 0);

    printf("Soma dos números: %d\n", resultado);

    return 0;
}

int somaVetor(int v[], int tamanho, int i){
    if(i == tamanho){
        return 0;
    }

    return v[i] + somaVetor(v, tamanho, i + 1);
}