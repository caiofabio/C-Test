#include "HIGHESTVALUE.h"

void printArray(int array[], size_t arraySize) {
    int count = 0;
    for (; count < arraySize; count++) {
        printf(" %d ", array[count]);
    }
    printf("\n");
}

int checkHighestValue (int array[], size_t arraySize) {
    int highValue = 0;
    int count = 0;
    for (; count < arraySize; count++) {
        if ( array[count] > highValue ) {
            highValue = array[count];
        }
    }
    return highValue;
}

int highestValue()  {
    int array[10] = {15,10,28,5,1,6,7,40,84,2};
    size_t arraySize = sizeof(array) / sizeof(array[0]);
    printArray(array, arraySize);
    printf("Array HighValue is [%d]\n", checkHighestValue(array, arraySize));
    return 1;
}