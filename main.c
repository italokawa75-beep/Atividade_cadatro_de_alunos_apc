#include <stdio.h>
#include <string.h>




struct aluno{
    int matricula;
    char nome[50];
    float nota1;
    float nota2;
    float media;
};
int main(){
    struct aluno aluno1;
    char continuar;
    
    
   do{ 
    
    printf("-----Adicione os dados do estudante-----\n");
    
    
    
    printf("Nome do estudante: ", aluno1.nome);
    scanf(" %[^\n]", &aluno1.nome);
    
    printf("Matricula do estudante: ", aluno1.matricula);
    scanf("%d", &aluno1.matricula);
    
    printf("Digite sua primeira nota: ");
    scanf("%f", &aluno1.nota1);
    
    printf("Digite sua segunda nota: ");
    scanf("%f", &aluno1.nota2);
    
    aluno1.media = (aluno1.nota1 + aluno1.nota2) / 2;
    
    printf("Nome:%s\n", aluno1.nome);
    printf("Matricula:%d\n", aluno1.matricula);
    printf("nota1:%.2f\n", aluno1.nota1);
    printf("nota2:%.2f\n", aluno1.nota2);
    printf("media:%.2f\n", aluno1.media);
    
    
    
    
 if (aluno1.media >= 6) {
        printf("Situação: Aprovado\n");
    } else {
        printf("Situação: Reprovado\n");
    }
    
     // Pergunta se o usuário quer continuar
   printf("Deseja cadastrar outro aluno? (s/n) s=sim n=não: ");
   scanf(" %c", &continuar);

} while (continuar == 's' || continuar == 'S'); 
   
   printf("Cadatro finalizado!!");
   
    return 0;
}