#include <stdio.h>
#include <stdlib.h>
struct Aluno {
char nome[50];
float nota;
};
int main() {
FILE *arq;
struct Aluno turma[3];
char nomeLido[50];
float notaLida;
int i;
for (i = 0; i < 3; i++) {
printf("\nAluno %d\n", i + 1);
printf("Nome: ");
scanf("%49s", turma[i].nome);
printf("Nota: ");
scanf("%f", &turma[i].nota);
}
arq = fopen("ex3.txt", "w");
if (arq == NULL) {
printf("Erro ao abrir arquivo.\n");
return 1;
}
for (i = 0; i < 3; i++) {
fprintf(arq, "%s %.2f\n", turma[i].nome,
turma[i].nota);
}
fclose(arq);
arq = fopen("ex3.txt", "r");
if (arq == NULL) {
printf("Erro ao abrir arquivo para leitura.\
n");
return 1;
}
printf("\nDados lidos do arquivo:\n");
while (fscanf(arq, "%49s %f", nomeLido, &
notaLida) == 2) {
printf("Nome: %s - Nota: %.2f\n", nomeLido,
notaLida);
}
fclose(arq);
return 0;
}