#include "bsq.h"

# include <stdlib.h>
# include <stdio.h>
# include <errno.h>

// malloc, calloc, realloc, free, fopen, fclose,
// getline, fscanf, fputs, fprintf, stderr, stdout, stdin, errno

int main(int argc, char **argv)
{
    if (argc != 2)
    {
        fprintf(stderr, "Usage: %s <filename>\n", argv[0]);
        return 1;
    }

    // open argv[1]

    // validate rule_line

    // validate map_lines

    // find largest square: when y_counter * y_counter max

    // update and print the replaced map
    
    return 1;
} 