#include<stdio.h>
void alterar(int *x){
    *x=100;
}
int main(){
    int valor=10;
    alterar(&valor);
    printf("Valor: %d\n", valor);
    return 0;
}