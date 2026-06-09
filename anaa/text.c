#include<stdio.h>

#include<stdlib.h>

int main(){

    char nome[50];
    print("digite um nome");
    fgets(nome, 50, stdin);
    print("o nome informado foi: %s \n", nome)

    system("pause");

    return(0);
}