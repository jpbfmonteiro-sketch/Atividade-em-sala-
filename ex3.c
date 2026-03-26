#include<stdio.h>
int main(){
    int x;
    int *p=&x;
    *p=10;
    printf("Valor: %d\n", *p);
    return 0;
}