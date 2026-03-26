#include<stdio.h>

int main(){
    int vet[]={10,20,30};
    int *p=vet;

    printf("Posicao 0: [%d]\n", *p);
    printf("Posicao 1: [%d]\n", *(p+1));
    printf("Posicao 2: [%d]\n", *(p+2));

    return 0;
}