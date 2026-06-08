#include <stdio.h>

float serie(int n);

int main(){
    int n;

    do{
        printf("Digite um valor maior que zero: \n");
        scanf("%d", &n);
    } while(n <= 0);

    printf("Valor da série: %f\n", serie(n));

    return 0;
}

float serie(int n){
    if(n == 1){
        return 0;
    }

    return ((n*n + 1.0)/n) + serie(n - 1);
}