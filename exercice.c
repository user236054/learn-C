#include <stdio.h>

int main(void)
{
float decimal;
printf("Entrez les degrés à convertir: ");
scanf("%f", &decimal);
float converted = (decimal * 1.8) + 32;
printf(" %.2f Celsius égal à %.2f Farahneint\n", decimal, converted);
return 0;
}










//°F = (°C × 1,8) + 32

