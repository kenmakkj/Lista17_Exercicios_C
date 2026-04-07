#include <stdio.h>
#include <stdlib.h>
struct Aluno {
char nome[50];
float nota;
};
int main() {
FILE *arq;
struct Aluno a, melhor;
int i, primeiro = 1;
arq = fopen("ex12.txt", "w");
if (arq == NULL) {
printf("Erro ao abrir arquivo.\n");
return 1;
}
for (i = 0; i < 3; i++) {
printf("\nAluno %d\n", i + 1);
printf("Nome: ");
scanf("%49s", a.nome);
printf("Nota: ");
scanf("%f", &a.nota);
fprintf(arq, "%s %.2f\n", a.nome, a.nota);
}
fclose(arq);
arq = fopen("ex12.txt", "r");
if (arq == NULL) {
printf("Erro ao abrir arquivo para leitura.\
n");
return 1;
}
while (fscanf(arq, "%49s %f", a.nome, &a.nota)
== 2) {
if (primeiro || a.nota > melhor.nota) {
melhor = a;
primeiro = 0;
}
}
printf("\nAluno com maior nota:\n");
printf("Nome: %s\n", melhor.nome);
printf("Nota: %.2f\n", melhor.nota);
fclose(arq);
return 0;
}