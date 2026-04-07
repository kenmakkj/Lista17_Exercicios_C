#include <stdio.h>
#include <stdlib.h>
struct Produto {
char nome[50];
float preco;
int quantidade;
};
int main() {
FILE *arq;
struct Produto p;
int i, somaEstoque = 0;
arq = fopen("ex4.txt", "w");
if (arq == NULL) {
printf("Erro ao abrir arquivo.\n");
return 1;
}
for (i = 0; i < 4; i++) {
printf("\nProduto %d\n", i + 1);
printf("Nome: ");
scanf("%49s", p.nome);
printf("Preco: ");
scanf("%f", &p.preco);
printf("Quantidade: ");
scanf("%d", &p.quantidade);
fprintf(arq, "%s %.2f %d\n", p.nome, p.preco
, p.quantidade);
}
fclose(arq);
arq = fopen("ex4.txt", "r");
if (arq == NULL) {
printf("Erro ao abrir arquivo para leitura.\
n");
return 1;
}
while (fscanf(arq, "%49s %f %d", p.nome, &p.
preco, &p.quantidade) == 3) {
somaEstoque = somaEstoque + p.quantidade;
}
printf("Estoque total = %d\n", somaEstoque);
fclose(arq);
return 0;
}