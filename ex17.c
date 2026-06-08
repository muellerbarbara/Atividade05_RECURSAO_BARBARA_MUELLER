#include <stdio.h>

int fatorialQuadruplo(int n);

int main(){
    int n;

    do{
        printf("Digite um inteiro positivo: \n");
        scanf("%d", &n);
    } while(n <= 0);

    printf("Fatorial quádruplo de %d: %d\n", n, fatorialQuadruplo(n));

    return 0;
}

int fatorialQuadruplo(int n){
    if(n <= 4){
        return n;
    }

    return n * fatorialQuadruplo(n - 4);
}