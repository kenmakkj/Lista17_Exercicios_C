#include <stdio.h>
#include <stdlib.h>
struct Aluno {
char nome[50];
int idade;
float nota;
};
int main() {
FILE *arq;
struct Aluno a;
printf("Nome: ");
scanf("%49s", a.nome);
printf("Idade: ");
scanf("%d", &a.idade);
printf("Nota: ");
scanf("%f", &a.nota);
arq = fopen("ex7.txt", "w");
if (arq == NULL) {
printf("Erro ao abrir arquivo.\n");
return 1;
}
fprintf(arq, "%s %d %.2f\n", a.nome, a.idade, a.
nota);
fclose(arq);
arq = fopen("ex7.txt", "r");
if (arq == NULL) {
printf("Erro ao abrir arquivo para leitura.\
n");
return 1;
}
fscanf(arq, "%49s %d %f", a.nome, &a.idade, &a.
nota);
printf("\nFicha do aluno\n");
printf("Nome: %s\n", a.nome);
printf("Idade: %d\n", a.idade);
printf("Nota: %.2f\n", a.nota);
fclose(arq);
return 0;
}