#include <stdio.h>

int main(void)
{
int number;
int terme1 = 0;
int terme2 = 1;
printf("Entrez le nombre de terme à afficher: ");
scanf("%d", &number);

for (int i = 0; i < number; i++)
{

    printf("%d ", terme1);
int nouveau_terme = terme1 + terme2;
terme2 = terme1;
terme1 = nouveau_terme;

}



return 0;
}