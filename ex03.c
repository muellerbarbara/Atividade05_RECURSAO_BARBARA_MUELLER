#include <stdio.h>

int somaCubos(int);

int main(){
    int n;

    do{
        printf("Digite um número inteiro não negativo: \n");
        scanf("%d", &n);
    } while(n < 0);

    printf("A soma dos cubos entre 1 e %d é %d.\n", n, somaCubos(n));

    return 0;
}

int somaCubos(int n){
    if(n == 0){
        return 0;
    }

    return somaCubos(n - 1) + (n * n * n);
}