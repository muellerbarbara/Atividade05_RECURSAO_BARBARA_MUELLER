#include <stdio.h>

void ImprimeSerie(int i, int j, int k);

int main(){
    int i, j, k;

    printf("Digite i: \n");
    scanf("%d", &i);
    printf("Digite j: \n");
    scanf("%d", &j);
    printf("Digite k: \n");
    scanf("%d", &k);

    ImprimeSerie(i, j, k);
    printf("\n");

    return 0;
}

void ImprimeSerie(int i, int j, int k){
    if(i > j){
        return;
    }

    printf("%d ", i);
    ImprimeSerie(i + k, j, k);
}