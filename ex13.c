#include <stdio.h>

int SomaSerie(int i, int j, int k);

int main(){
    int i, j, k;

    printf("Digite i: \n");
    scanf("%d", &i);
    printf("Digite j: \n");
    scanf("%d", &j);
    printf("Digite k: \n");
    scanf("%d", &k);

    int resultado = SomaSerie(i, j, k);

    printf("Resultado da soma: %d.\n", resultado);

    return 0;
}

int SomaSerie(int i, int j, int k){
    if(i > j){
        return 0;
    }

    return i + SomaSerie(i + k, j, k);
}