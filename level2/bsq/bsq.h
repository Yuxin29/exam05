#ifndef BSQ_H
# define BSQ_H

# include <stdlib.h>
# include <stdio.h>
# include <errno.h>
// malloc, calloc, realloc, free, fopen, fclose,
// getline, fscanf, fputs, fprintf, stderr, stdout, stdin, errno

typedef struct s_map{
    FILE *file;
    char **grid;
    int rows;
    char empty;
    char obstacle;
    char full;
}   t_map;

typedef struct s_square {
    int x;
    int y;
    int size;
} t_square;


# endif 
