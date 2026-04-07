#include <stdio.h>
#include <stdlib.h>
struct Produto {
char nome[50];
float preco;
int quantidade;
};
int main() {
FILE *arq;
struct Produto p, q;
printf("Nome do produto: ");
scanf("%49s", p.nome);
printf("Preco: ");
scanf("%f", &p.preco);
printf("Quantidade: ");
scanf("%d", &p.quantidade);
arq = fopen("ex2.txt", "w");
if (arq == NULL) {
printf("Erro ao abrir arquivo.\n");
return 1;
}
fprintf(arq, "%s %.2f %d\n", p.nome, p.preco, p.
quantidade);
fclose(arq);
arq = fopen("ex2.txt", "r");
if (arq == NULL) {
printf("Erro ao abrir arquivo para leitura.\
n");
return 1;
}
fscanf(arq, "%49s %f %d", q.nome, &q.preco, &q.
quantidade);
printf("\nDados lidos:\n");
printf("Nome: %s\n", q.nome);
printf("Preco: %.2f\n", q.preco);
printf("Quantidade: %d\n", q.quantidade);
fclose(arq);
return 0;
}