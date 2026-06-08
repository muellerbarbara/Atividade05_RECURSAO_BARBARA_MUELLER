#include <stdio.h>

void imprime(int n);

int main(){
    int n;

    do{
        printf("Digite um numero inteiro não negativo: \n");
        scanf("%d", &n);
    } while(n < 0);

    imprime(n);

    return 0;
}

void imprime(int n){
    if(n == 0){
        printf("0");
        return;
    }

    imprime(n - 1);
    printf("Sequência crescente: \n");
    printf("%d ", n);
}