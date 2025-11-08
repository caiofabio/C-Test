#include <stdio.h>
#include <inttypes.h>

uint64_t descendingOrder(uint64_t n) {
  char baseString[32];
  char newString [32] = "";
  int baseLen, newLen = 0;
  uint64_t result = 0;
  
  sprintf(baseString, "%" PRId64, n);
  baseLen  = strlen(baseString);
  
  while( baseLen != newLen ) {
    int highNumber = -99999;
    int position   = -1;
    
    for(int count = 0; count < baseLen; count++) {
      if ( (baseString[count] - '0') > highNumber ) {
        highNumber = baseString[count] - '0';
        position = count;
      }
    }
    
    result = result * 10 + highNumber;
    baseString[position] = '0';
    newLen += 1;
  }

  return result;
}

int main()
{
  printf(" Result:%" PRId64 " Expect:0\n\n", descendingOrder(0));
  printf(" Result:%" PRId64 " Expect:1\n\n", descendingOrder(1));
  printf(" Result:%" PRId64 " Expect:51\n\n", descendingOrder(15));
  printf(" Result:%" PRId64 " Expect:2110\n\n", descendingOrder(1021));
  printf(" Result:%" PRId64 " Expect:987654321\n\n", descendingOrder(123456789));
  printf(" Result:%" PRId64 " Expect:97766665544321000\n\n", descendingOrder(61300076724564956));
  
}