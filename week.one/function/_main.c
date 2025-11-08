#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "HIGHESTVALUE.h"
#include "UPPERCASE.h"
#include "EXCLAMATION.h"

#define MIN_TXT_COMMAND 4
#define MIN_CMDLINE_PARAM 1
#define ARGV_POSITION_CMD 1

void safeStrNCpy(char *dest, char const *source, size_t dest_size) {
    if ( dest == NULL || source == NULL || dest_size == 0 )
        return;
    strncpy(dest, source, dest_size-1);
    dest[dest_size-1] = '\0';
}

int main(int argc, char const *argv[]) {
    int result = -1;
    char command[32];
    memset(command, 0, sizeof(command));

    if ( argc > MIN_CMDLINE_PARAM && argv[ARGV_POSITION_CMD] != NULL && strlen(argv[ARGV_POSITION_CMD]) >= MIN_TXT_COMMAND ) {
        safeStrNCpy(command, argv[ARGV_POSITION_CMD], sizeof(command));
    }

         if ( !strcasecmp(command, "highestvalue") ) result = highestValue();
    else if ( !strcasecmp(command, "uppercase"   ) ) result = uppercase   ();
    else if ( !strcasecmp(command, "exclamation" ) ) result = exclamation ();
    else {
        printf("Command not found\n");
    }
    return result;
}
