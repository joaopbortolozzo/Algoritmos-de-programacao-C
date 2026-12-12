#include <stdio.h>

struct aluno{
    char nome[30];
    float nota1;
    float nota2;
};

float media(struct aluno a){
    return (a.nota1 + a.nota2) / 2;
}

int main(){
    struct aluno turma[3];

    for(int i = 0; i < 3; i++){
        printf("Nome: ");
        scanf("%29s", turma[i].nome);
        printf("Nota da primeira prova: ");
        scanf("%f", &turma[i].nota1);
        printf("Segunda nota: ");
        scanf("%f", &turma[i].nota2);
    }

    for(int i = 0; i < 3; i++){
    float m = media(turma[i]);
    printf("%s - Media: %.2f - ", turma[i].nome, m);

    if(m >= 6){
        printf("Aprovado\n");
    }else{
        printf("Reprovado\n");
    }
}
    return 0;
} 