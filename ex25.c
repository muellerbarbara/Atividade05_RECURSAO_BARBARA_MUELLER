#include <stdio.h>

int tetranacci(int n);

int main(){
    int n;

    do{
        printf("Digite um número maior ou igual a zero: \n");
        scanf("%d", &n);
    } while(n < 0);

    printf("Tetranacci de %d: %d.\n", n, tetranacci(n));

    return 0;
}

int tetranacci(int n){
    if(n == 0 || n == 1 || n == 2){
        return 0;
    }
    if(n == 3){
        return 1;
    }

    return tetranacci(n - 1) + tetranacci(n - 2) + tetranacci(n - 3) + tetranacci(n - 4);
}