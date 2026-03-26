#include<stdio.h>

    void troca(int *a, int *b){
        int tmp=*a;
        *a=*b;
        *b=tmp;
    }

int main(){
    int a=10;
    int b=20;
    troca(&a,&b);
    printf("%d\n", a);
    printf("%d\n", b);
    return 0;
}