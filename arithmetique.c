#include <stdio.h>

int main(void)
{
int a = 10;
int b = 7;

int somme = a + b;
int difference = a - b;
int multiplication = a * b;
float division = a / b;
int modulo = a % b;


printf("%d\n", somme);
printf("%d\n", difference);
printf("%d\n", multiplication);
printf("%.2f\n", division);
printf("%d\n", modulo);
return 0;
}