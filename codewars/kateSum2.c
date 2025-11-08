#include <stdio.h>
#define ARR_LEN(array) ( sizeof(array) / sizeof *(array) )

static void doTest(unsigned count, const int numbers[count], const int expected[2]);
static void printArray(size_t length, const int array[length]) {
	printf("{");
	for (size_t i = 0; i < length; i++)
		printf("%d%s", array[i], (i == length - 1) ? "" : ", ");
	printf("}");
}

static void doTest(unsigned count, const int numbers[count], const int expected[2])
{
	int target = numbers[expected[0]] + numbers[expected[1]];
	unsigned index1 = 666, index2 = 666;
	twoSum(count, numbers, target, &index1, &index2);


	int actual = numbers[index1] + numbers[index2];
	/*if (actual != target)*/ {
		printf("array = ");
		printArray(count, numbers);
		fflush(stdout);
	}

	printf(" numbers[%u] (%d) + numbers[%u] (%d) == %d, target was %d\n\n", index1, numbers[index1], index2, numbers[index2], actual, target);
}

void twoSum(unsigned count, const int numbers[count], int target, unsigned *index1, unsigned *index2) {
  int sum, i, j = 0;
  for(i = 0; i < count; i++) {
    sum = numbers[i];
    printf("[%d]>> SUM:%d\n", i, sum);
    
    for(j = i+1; j < count; j++) {
      printf("[%d]>> SUM + :%d\n", j, sum + numbers[j]);
      if ( (sum + numbers[j] ) == target ) {
        *index1 = i;
        *index2 = j;
        printf("MAX:%d TARGET:%d INDEX1:%d INDEX2:%d\n", count, target, *index1, *index2);
        return;
      }
    }
  }
  
  printf("MAX:%d TARGET:%d INDEX1:%d INDEX2:%d\n", count, target, *index1, *index2);
}


int main()
{
    {
        int numbers[] = {2, 1, 3}, expected[] = {1, 2};
        doTest(ARR_LEN(numbers), numbers, expected);
    }
    {
        int numbers[] = {1,2,3}, expected[] = {0,2};
        doTest(ARR_LEN(numbers), numbers, expected);
    }
    {
        int numbers[] = {1234,5678,9012}, expected[] = {1,2};
        doTest(ARR_LEN(numbers), numbers, expected);
    }
    {
        int numbers[] = {2,2,3}, expected[] = {0,1};
        doTest(ARR_LEN(numbers), numbers, expected);
    }
    
}