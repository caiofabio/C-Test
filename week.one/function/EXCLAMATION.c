#include "EXCLAMATION.h"

int getInputNumber(void) {
    int number = 0;
    scanf("%d", &number);
    return number;
}

void printExclamation(const int number) {
    int countLine = 1;
    int countExclamation = 0;

    for ( ; countLine <= number; countLine++ ) {
        for (countExclamation = 0; countExclamation < countLine; countExclamation++) {
            printf("!");
        }
        printf("\n");
    }
}

int exclamation() {
    int numero = 0;
    
    printf("Informe um numero: ");
    numero = (int)getInputNumber();
    printExclamation(numero);
    return 0;
}
