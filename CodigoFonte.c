#include <stdio.h>
#include <locale.h>
#include <string.h>
#include <stdlib.h>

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
    int escolha=0;

    printf("Cadastro e verificação de dados gerais de pessoas.\n");

    printf(Digite uma das opções.\n);
    printf("1- Cadastrar novos dados de uma pessoa\n");
    printf("2- Verificar dados dos cadastrados.\n");

    do{
        switch(escolha){
            case 1:
            
        }
    }
    
    return 0;
}