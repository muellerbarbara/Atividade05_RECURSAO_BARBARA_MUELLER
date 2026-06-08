#include <stdio.h>

void imprime(int n);

int main(){
    int n;

    do{
        printf("Digite um número inteiro, positivo e par: \n");
        scanf("%d", &n);
    } while(n <= 0 || n%2 != 0);

    printf("Pares entre %d e 0, em ordem decrescente: \n", n);
    imprime(n);
    printf("\n");

    return 0;
}

void imprime(int n){
    if(n == 0){
        printf("0");
        return;
    }

    if(n%2 == 0){
        printf("%d ", n);
    }

    imprime(n - 1);
}