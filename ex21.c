#include <stdio.h>

int funcao(int n);

int main(){
    int n;

    do{
        printf("Digite um número maior que zero: \n");
        scanf("%d", &n);
    } while(n <= 0);

    printf("Função(%d) = %d.\n", n, funcao(n));

    return 0;
}

int funcao(int n){
    if(n == 1){
        return 1;
    }
    if(n == 2){
        return 2;
    }

    return (2*F(n - 1) + 3) * F(n - 2);
}