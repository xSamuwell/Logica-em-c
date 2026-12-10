#include <stdio.h>
#include <locale.h>
#include <string.h>

#define qt 50
#define N 3

typedef struct aluno{
    char nome[qt];
    float nota[N];
}aluno;

float CalcularMedia(aluno a);
int VerificarAprovacao(aluno a);
void ExibirDados(aluno a);

int main(){
    setlocale (LC_ALL, ".UTF8");

    aluno al;
    float media;
    int aprovacao;

    printf("Verificação de nota e aprovação dos alunos.\n");
    printf("Digite o nome do aluno: ");
    fgets(al.nome, sizeof(al.nome), stdin);
    al.nome[strcspn(al.nome, "\n")]='\0';

    for(int i=0; i<N; i++){
        printf("Digite a %dª nota do aluno: ", i+1);
        scanf("%f", &al.nota[i]);
    }

    media=CalcularMedia(al);

    aprovacao=VerificarAprovacao(al);

    ExibirDados(al);

    printf("\nNA MAIN\n");
    printf("Nome: %s\n", al.nome);
    for(int i=0; i<N; i++){
        printf("%dª nota: %.2f\n",i+1, al.nota[i]);
    }

    if(aprovacao==1){
        printf("Aluno Aprovado!!\n");
    }
    else{
        printf("Aluno não aprovado!\n")
    }

    return 0;
}

float CalcularMedia(aluno a){

    float soma=0;

    for(int i=0; i<N; i++){
        soma+=a.nota[i];
    }

    return soma/N;
}

int VerificarAprovacao(aluno a){
    float soma=0;
    float media=0;

    for(int i=0; i<N; i++){
        soma+=a.nota[i];
    }

    media=soma/N;

    if(media>7){
        return 1;
    }
    else{
        return 0;
    }
}

void ExibirDados(aluno a){
    printf("Nome: %s\n", a.nome);

    for(int i=0; i<N; i++){
        printf("%dª nota: %.2f\n",i+1, a.nota[i]);
    }

    if(aprovacao==1){
        printf("Aluno Aprovado!!\n");
    }
    else{
        printf("Aluno não aprovado!\n")
    }
}