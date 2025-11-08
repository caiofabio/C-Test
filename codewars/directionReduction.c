#include <stdio.h>
#include <stdlib.h>
#include <string.h>

const char **dirReduc(const char *const array[/*length_in*/], int length_in, int *length_out) {
/*
  Return a heap-allocated array of constant strings.
  Your array will be freed, but the strings will not be.
  Report the length of your array through the 'length_out' pointer.
*/
  const char **reduced = malloc(2 * sizeof *reduced);
  reduced[0] = "SOUTH";
  reduced[1] = "NORTH";
  *length_out = 2;
  return reduced;
}

static void dotest(
	size_t input_len, const char *const input   [input_len],
	size_t exp_len,   const char *const expected[exp_len]
);

static char *join(size_t length, const char *const strings[length]) {
	size_t total_size = sizeof("{}");
	for (size_t i = 0; i < length; i++)
		total_size += strlen(strings[i]) + sizeof("\"\", ") - 1;

	char *joined = malloc(total_size), *ptr = joined;

	*(ptr++) = '{';

	for (size_t i = 0; i < length; i++)
		ptr += sprintf(ptr, "\"%s\"%s", strings[i], (i == length - 1) ? "" : ", ");
	*(ptr++) = '}';
	*ptr = '\0';
	return joined;
}

static int strcmpArray(const char *const *a, const char *const *b) {
	return strcmp(*a, *b);
}

static void dotest(size_t input_len, const char *const input[input_len], size_t exp_len, const char *const expected[exp_len]) {
	int act_len = 666;
	const char **actual = dirReduc(input, input_len, &act_len);

	char *str_input = join(input_len, input);
	char *str_exp   = join(exp_len,   expected);
	char *str_act   = join(act_len,   actual);

#define MSG_ARGS "for directions:\n%s\nexpected:\n%s\nbut got:\n%s", \
	str_input, str_exp, str_act
	free(str_input);
	free(str_act);
	free(str_exp);

	free(actual);
}

int main() {
  printf("Hello\n");

  {
    dotest(7, (const char *[7]){"NORTH", "SOUTH", "SOUTH", "EAST", "WEST", "NORTH", "WEST"}, 1, (const char *[1]) {"WEST"} );
    dotest(4, (const char *[4]){"NORTH", "WEST", "SOUTH", "EAST"}, 4, (const char *[4]) {"NORTH", "WEST", "SOUTH", "EAST"} );
    
    dotest(10, (const char *[10])
      {"NORTH", "WEST", "SOUTH", "EAST", "NORTH", "WEST", "SOUTH", "EAST", "SOUTH", "NORTH"},
      8, (const char *[8])
      {"NORTH", "WEST", "SOUTH", "EAST", "NORTH", "WEST", "SOUTH", "EAST"}
    );

    dotest(7, (const char *[7]){"NORTH","SOUTH","SOUTH","EAST","WEST","NORTH", "NORTH"}, 1, (const char *[1]) {"NORTH"} );
    dotest(10, (const char *[10])
      {"EAST", "EAST", "WEST", "NORTH", "WEST", "EAST", "EAST", "SOUTH", "NORTH", "WEST"},
      2, (const char * [2]) {"EAST", "NORTH"}
    );
    dotest(10, (const char *[10])
      {"NORTH", "EAST", "NORTH", "EAST", "WEST", "WEST", "EAST", "EAST", "WEST", "SOUTH"},
      2, (const char * [2]) {"NORTH", "EAST"}
    );
    dotest(4, (const char *[4]) {"NORTH", "SOUTH", "WEST", "EAST"}, 0, NULL);
    dotest(7, (const char *[7])
      {"NORTH", "SOUTH", "WEST", "EAST", "WEST", "WEST", "WEST"},
      3, (const char * [3]) {"WEST", "WEST", "WEST"}
    );
    dotest(7, (const char *[7])
      {"NORTH", "SOUTH", "WEST", "WEST", "EAST", "EAST", "WEST"},
      1, (const char *[1]) {"WEST"}
    );
    dotest(0, NULL, 0, NULL);
    dotest(9, (const char *[9])
      {"NORTH", "SOUTH", "WEST", "EAST", "EAST", "EAST", "WEST", "WEST", "SOUTH"},
      1, (const char *[1]){"SOUTH"}
    );
  }
  return 0;
}