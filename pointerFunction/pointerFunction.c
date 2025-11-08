#include <stdio.h>
#include "structs.c"

int iSoma(int number, int number2) {
  return number2+number;
}

int iDoSomething(int number, int (*ptrfunction)(int, int)) {
  return ptrfunction(number, number);
}

int main() {
  void *LocalFunction = iSoma;
  int iResult = iDoSomething(17, LocalFunction);
  
  printf("Result: [%d] ", iResult);
  showSomaStructNumber();
  
  return 0;
}