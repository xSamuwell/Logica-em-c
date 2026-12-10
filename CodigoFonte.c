#include <stdio.h>
#include <locale.h>
#include <string.h>

#define qt 50

typedef struct endereco{
    char estado[qt], cidade[qt], rua[qt];
    int numeroDacasa;
}ende;

typedef struct cadastro{
    char nome[qt];
    int idade;
    float peso, altura;
    ende endereco;
}pes;

int main(){
    setlocale (LC_ALL, ".UTF8");

    pes pessoa;

    printf("Cadastro e verificação de dados gerais de pessoas.\n");

    
    
    return 0;
}