#include <stdio.h>

int fatorialDuplo(int n);

int main(){
    int n;

    do{
        printf("Digite um número inteiro, positivo e ímpar: \n");
        scanf("%d", &n);
    } while(n <= 0 || n%2 == 0);

    printf("Fatorial duplo de %d: %d\n", n, fatorialDuplo(n));

    return 0;
}

int fatorialDuplo(int n){
    if(n == 1){
        return 1;
    }

    return n * fatorialDuplo(n - 2);
}