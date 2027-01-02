#include <stdio.h>

int main(void)
{
int year;
printf("Entrez une année: ");
scanf("%d", &year);

if(year % 4 == 0 && year % 100 != 0){
printf("%d est bien une année bissextile\n", year);
}

else{
printf("%d n'est pas une année bissextile\n", year);
}

}