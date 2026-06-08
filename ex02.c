#include <stdio.h>

int fatorial(int);

int main(){
    int n;

    do{
        printf("Digite um número inteiro não negativo: \n");
        scanf("%d", &n);
    } while(n < 0);

    printf("%d! = %d.\n", n, fatorial(n));

    return 0;
}

int fatorial(int n){
    if(n == 1 || n == 0){
        return 1;
    }

    return n*fatorial(n - 1);
}