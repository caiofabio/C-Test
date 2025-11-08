#include <stdio.h>

// Follow the steps below to use this file

// 1. In main file add the following include 
// #include "NewFile1.c"

// 2. Add the following in the code
// sayHelloFromNewFile1();

struct NUMBERS {
  int number;
  int number2;
};

void showSomaStructNumber() {
  int result = 0;
  struct NUMBERS num;
  
  num.number = 19;
  num.number2 = 27;
  
  result = num.number + num.number2;
  
  printf("Struct Result: [%d]\n", result);
}