#include <stdio.h>
#include <stdlib.h>
struct Aluno {
char nome[50];
float nota;
};
int main() {
FILE *arq;
struct Aluno a, b;
printf("Digite o nome do aluno: ");
scanf("%49s", a.nome);
printf("Digite a nota: ");
scanf("%f", &a.nota);
arq = fopen("ex1.txt", "w");
if (arq == NULL) {
printf("Erro ao abrir arquivo.\n");
return 1;
}
fprintf(arq, "%s %.2f\n", a.nome, a.nota);
fclose(arq);
arq = fopen("ex1.txt", "r");
if (arq == NULL) {
printf("Erro ao abrir arquivo para leitura.\
n");
return 1;
}
fscanf(arq, "%49s %f", b.nome, &b.nota);
printf("\nDados lidos do arquivo:\n");
printf("Nome: %s\n", b.nome);
printf("Nota: %.2f\n", b.nota);
fclose(arq);
return 0;
}