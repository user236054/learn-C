#include <stdio.h>

int main(void)
{
int sum = 0;
int nombre;
printf("Veuillez entrer un nombre: ");
scanf("%d", &nombre);
for (int i = 0; i < nombre; i++)
{
sum += i;
    printf("%d + %d = %d\n", i, nombre, sum);
}
printf("La somme de 1 à %d est %d\n", nombre, sum);


return 0;
}