#ifndef LIFE_H
# define LIFE_H

#include <unistd.h>     //atoi
#include <stdlib.h>

typedef struct s_game
{
	int		width;
	int		height;
	char	*grid;
}	t_game;

#endif