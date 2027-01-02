#include <stdio.h>

int main(void)
{

int number;
printf("Entrez un nombre: ");
scanf("%d", &number);

if (number > 0)
{
    printf("Le nombre est supérieur à zéro\n");
}


else if(number < 0){
printf("Le nombre est inférieur à zéro\n");
}

else
{
    printf("Le nombre est égale à Zéro\n");
}

return 0;
}