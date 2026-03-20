#include "life.h"

// create a default grid full of ' '
char	*malloc_grid(int w, int h)
{
	char	*grid;
	int		i = 0;

	grid = malloc(w * h);
	if (!grid)
		return (NULL);
	while (i < w * h)
		grid[i++] = ' ';
	return (grid);
}

void	draw_grid(t_game *g)
{
	int		x = 0;
	int		y = 0;
	int		pen = 0;

    char	c;

	while (read(0, &c, 1) > 0)
	{
		if (c == 'x')
        {
			pen = !pen;
			if (pen)
				g->grid[y * g->width + x] = 'O';
		}
        else
        {
			if (c == 'w' && y > 0)
				y--;
			else if (c == 's' && y < g->height - 1)
				y++;
			else if (c == 'a' && x > 0)
				x--;
			else if (c == 'd' && x < g->width - 1)
				x++;
			if (pen)
				g->grid[y * g->width + x] = 'O';
		}
	}
}

void	print_grid(t_game *g)
{
	int	x;
	int	y;

	y = 0;
	while (y < g->height){
		x = 0;
		while (x < g->width){
			write(1, &g->grid[y * g->width + x], 1);
			x++;
		}
		write(1, "\n", 1);
		y++;
	}
}

int	count_neighbors(t_game *g, int x, int y)
{
	int	count = 0;
	int	i;
	int	j;

	i = -1;
	while (i <= 1)
	{
		j = -1;
		while (j <= 1)
		{
			if (i == 0 && j == 0)
				j++;
			else{
				int nx = x + j;
				int ny = y + i;
				if (nx >= 0 && nx < g->width && ny >= 0 && ny < g->height){
					if (g->grid[ny * g->width + nx] == 'O')
						count++;
				}
				j++;
			}
		}
		i++;
	}
	return (count);
}

void	step(t_game *g)
{
	char	*new;
	int		x;
	int		y;
	int		n;

	new = malloc_grid(g->width, g->height);
	y = 0;
	while (y < g->height)
	{
		x = 0;
		while (x < g->width)
		{
			n = count_neighbors(g, x, y);
			if (g->grid[y * g->width + x] == 'O'){
				if (n == 2 || n == 3)
					new[y * g->width + x] = 'O';
			}
			else{
				if (n == 3)
					new[y * g->width + x] = 'O';
			}
			x++;
		}
		y++;
	}
	free(g->grid);
	g->grid = new;
}

int	main(int ac, char **av)
{
	t_game	g;
	int		iter;

	if (ac != 4)
		return (1);
	g.width = atoi(av[1]);
	g.height = atoi(av[2]);
	iter = atoi(av[3]);
    if (g.width <= 0 || g.height <= 0 || iter < 0)
		return (1);

	g.grid = malloc_grid(g.width, g.height);
	if (!g.grid)
		return (1);
	draw_grid(&g);

	while (iter > 0){
		step(&g);
		iter--;
	}

	print_grid(&g);
	free(g.grid);
	return (0);
}

// how to compile 
// cc -Wall -Wextra -Werror life.c
// echo 'sdxddssaaww' | ./a.out 5 5 0 | cat -e