#include <stdio.h>

int multiplicacao(int n1, int n2);

int main(){
    int n1, n2;

    printf("Digite o primeiro número inteiro: \n");
    scanf("%d", &n1);
    printf("Digite o segundo número inteiro: \n");
    scanf("%d", &n2);
    
    printf("%d * %d = %d", n1, n2, multiplicacao(n1, n2));
    
    return 0;
}

int multiplicacao(int n1, int n2){
    if(n2 == 0){
        return 0;
    }

    return n1 + multiplicacao(n1, n2 - 1);
}