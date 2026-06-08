#include <stdio.h>

int fibg(int f0, int f1, int n);

int main(){
    int f0, f1, n;

    printf("Digite f0: \n");
    scanf("%d", &f0);
    printf("Digite f1: \n");
    scanf("%d", &f1);
    printf("Digite n: \n");
    scanf("%d", &n);

    printf("fibg(%d, %d, %d) = %d.\n", f0, f1, n, fibg(f0, f1, n));

    return 0;
}

int fibg(int f0, int f1, int n){
    if(n == 0){
        return f0;
    }
    if(n == 1){
        return f1;
    }

    return fibg(f0, f1, n - 1) + fibg(f0, f1, n - 2);
}