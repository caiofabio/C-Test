#include "UPPERCASE.h"

char toUpperCase(char caracter) {
    return caracter-32;
}

char getInput(void) {
    int mychar = getchar();

    if ( mychar != EOF ) {
        // Limpar o buffer apos leitura de um char evitando \n perdido
        int ch;
        while( (ch = getchar()) != '\n' && ch != EOF );

        return mychar;
    }

    // Retornar nulo para caso tenhamos falhado em ler algo
    return '\0';
}

int uppercase(void) {
    char mychar = '\0';

    printf("Digite um caracter: ");
    mychar = getInput();

    printf("Caracter digitado [%c]\n", mychar);

    printf("UpperCase [%c]\n", toUpperCase(mychar));

    return 1;
}