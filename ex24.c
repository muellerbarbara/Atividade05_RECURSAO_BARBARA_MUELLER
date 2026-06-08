#include <stdio.h>

int tribonacci(int n);

int main(){
    int n;

    do{
        printf("Digite um número maior ou igual a zero: \n");
        scanf("%d", &n);
    } while(n < 0);

    printf("Tribonacci de %d: %d.\n", n, tribonacci(n));

    return 0;
}

int tribonacci(int n){
    if(n == 0 || n == 1){
        return 0;
    }
    if(n == 2){
        return 1;
    }

    return tribonacci(n - 1) + tribonacci(n - 2) + tribonacci(n - 3);
}