#include <stdio.h>
#include <math.h>

int potencias(int k, int n);

int main(){
    int k, n;

    do{
        printf("Digite um inteiro não negativo como base: \n");
        scanf("%d", &k);
    } while(k < 0);
    
    do{
        printf("Digite um inteiro não negativo como expoente: \n");
        scanf("%d", &n);
    } while (n < 0);

    printf("%d elevado a %d é %d.\n", k, n, potencias(k, n));

    return 0;
}

int potencias(int k, int n){
    if(n == 0){
        return 1;
    }

    return k * potencias(k, n - 1);
}
