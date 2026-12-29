#include <stdio.h>

int main(void) {
    int x = 42;
    printf("Valeur : %d | Adresse memoire : %p\n", x, (void*)&x);
    return 0;
}
