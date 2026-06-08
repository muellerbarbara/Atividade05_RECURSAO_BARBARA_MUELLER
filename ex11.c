#include <stdio.h>

void imprimeArray(int v[], int tamanho, int i);

int main(){
    int v[3] = {1, 2, 3};

    imprimeArray(v, 3, 0);
    printf("\n");

    return 0;
}

void imprimeArray(int v[], int tamanho, int i){
    if(i == tamanho){
        return;
    }

    printf("%d ", v[i]);
    imprimeArray(v, tamanho, i + 1);
}