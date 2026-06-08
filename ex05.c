#include <stdio.h>

int fibonacci(int);

int main(){
    int n;

    do{
        printf("Digite qual termo deseja buscar na sequência de Fibonacci: \n");
        scanf("%d", &n);
    } while(n <= 0);

    printf("O %d° termo da sequência de Fibonacci é %d.\n", n, fibonacci(n));

    return 0;
}

int fibonacci(int n){
    if(n == 1 || n ==2){
        return n-1;
    }

    return fibonacci(n-1) + fibonacci(n - 2);
}