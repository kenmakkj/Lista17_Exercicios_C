#include <stdio.h>
#include <stdlib.h>
struct Aluno {
char nome[50];
float nota;
};
int main() {
FILE *arq;
struct Aluno a;
int i, contador = 0;
float soma = 0.0f, media;
arq = fopen("ex10.txt", "w");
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
arq = fopen("ex10.txt", "r");
if (arq == NULL) {
printf("Erro ao abrir arquivo para leitura.\
n");
return 1;
}
while (fscanf(arq, "%49s %f", a.nome, &a.nota)
== 2) {
soma = soma + a.nota;
contador++;
}
media = soma / contador;
printf("Media das notas = %.2f\n", media);
fclose(arq);
return 0;
}