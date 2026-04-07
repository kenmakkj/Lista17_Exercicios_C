#include <stdio.h>
#include <stdlib.h>
struct Ponto {
int x;
int y;
};
int main() {
FILE *arq;
struct Ponto p;
int i;
arq = fopen("ex8.txt", "w");
if (arq == NULL) {
printf("Erro ao abrir arquivo.\n");
return 1;
}
for (i = 0; i < 4; i++) {
printf("\nPonto %d\n", i + 1);
printf("x: ");
scanf("%d", &p.x);
printf("y: ");
scanf("%d", &p.y);
fprintf(arq, "%d %d\n", p.x, p.y);
}
fclose(arq);
arq = fopen("ex8.txt", "r");
if (arq == NULL) {
printf("Erro ao abrir arquivo para leitura.\
n");
return 1;
}
printf("\nPontos lidos do arquivo:\n");
while (fscanf(arq, "%d %d", &p.x, &p.y) == 2) {
printf("(%d, %d)\n", p.x, p.y);
}
fclose(arq);
return 0;
}