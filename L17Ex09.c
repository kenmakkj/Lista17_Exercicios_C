#include <stdio.h>
#include <stdlib.h>
struct Data {
int dia;
int mes;
int ano;
};
int main() {
FILE *arq;
struct Data d;
int i;
arq = fopen("ex9.txt", "w");
if (arq == NULL) {
printf("Erro ao abrir arquivo.\n");
return 1;
}
for (i = 0; i < 3; i++) {
printf("\nData %d\n", i + 1);
printf("Dia: ");
scanf("%d", &d.dia);
printf("Mes: ");
scanf("%d", &d.mes);
printf("Ano: ");
scanf("%d", &d.ano);
fprintf(arq, "%d %d %d\n", d.dia, d.mes, d.
ano);
}
fclose(arq);
arq = fopen("ex9.txt", "r");
if (arq == NULL) {
printf("Erro ao abrir arquivo para leitura.\
n");
return 1;
}
printf("\nDatas lidas:\n");
while (fscanf(arq, "%d %d %d", &d.dia, &d.mes, &
d.ano) == 3) {
printf("%02d/%02d/%04d\n", d.dia, d.mes, d.
ano);
}
fclose(arq);
return 0;
}