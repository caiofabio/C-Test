#include <stdio.h>

void increase(int *number, char *name) {
    *number += 50;
    *name = 'F';
    printf("Endereco memoria [%p]\n", (void*)number);
    printf("Endereco memoria [%p]\n", (void*)name);
    name += 1;
    *name = 'b';
    printf("Endereco memoria [%p]\n", (void*)name);
    name -= 1;

    printf("Endereco memoria [%p]\n", (void*)name);
    printf("name [%s]\n", name);
}

int main(int argc, char const *argv[]) {
    int number = 50;
    char name[] = "caio";
    printf("Number is [%d]\n", number);
    increase(&number, name);
    printf("Number is [%d]\n", number);
    return 0;
}
