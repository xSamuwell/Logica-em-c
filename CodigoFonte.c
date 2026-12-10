#include <stdio.h>
#include <locale.h>
#include <string.h>

#define N 

typedef struct Cadastro{
    char nome[50];
    int idade;
}cadastro;

void cadastrar(void);

void calculadora(void);

int main(){
   setlocale (LC_ALL, ".UTF8");

    int escolha=0;

    printf("Escolha uma opção.\n");
    printf("1- Cadastrar pessoa.\n");
    printf("2- Entrar na calculadora\n");

    do{
        
        scanf("%d", &escolha);
        getchar();

        switch(escolha){
            case 1:
            cadastrar();
            break;

            case 2:
            calculadora();
            break;

            default:
            printf("Opção inválida. Tente novamente!\n");
        }

        if(escolha==0 || escolha>2){
            printf("Escolha uma opção válida.\n");
        }

    }while(escolha!=1||escolha!=2);

    return 0;
}

void cadastrar(void){
    cadastro pessoa;

    printf("Digite o nome: ");
    fgets(pessoa.nome, sizeof(pessoa.nome), stdin);
    pessoa.nome[strcspn(pessoa.nome, "\n")]='\0';

    printf("Digite a idade: ");
    scanf("%d", &pessoa.idade);
    getchar();

    printf("Nome: %s\n", pessoa.nome);
    printf("Idade: %d", pessoa.idade);
}

void calculadora(void){

    float numero[2];
    float soma=0;

    printf("Digite os números a serem somados.\n");
    scanf("%f", &numero[0]);

    printf("Digite o segundo número: ");
    scanf("%f", &numero[1]);

    soma=numero[0]+numero[1];

    printf("Resultado: %.1f\n", soma);

}