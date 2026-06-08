#include <stdio.h>

int soma(int);

int main(){
    int n;

    do{
        printf("Digite um número inteiro não negativo: \n");
        scanf("%d", &n);
    } while(n < 0);

    printf("A soma de todos os números entre 1 e %d é %d", n, soma(n));

    return 0;
}

int soma(int n){
    if(n == 0 || n == 1){
        return n;
    }

    return soma(n - 1) + n;
}