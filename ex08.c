#include <stdio.h>

void imprime(int n);

int main(){
    int n;

    do{
        printf("Digite um número inteiro não negativo: \n");
        scanf("%d", &n);
    } while(n < 0);

    printf("Sequência decrescente: \n");
    imprime(n);
    printf("\n");

    return 0;
}

void imprime(int n){
    if(n == 0){
        printf("0");
        return;
    }

    printf("%d ", n);
    imprime(n - 1);
}