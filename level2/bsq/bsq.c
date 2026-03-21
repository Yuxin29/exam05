#include "bsq.h"

static int error_return(char *msg, int err_code){
    fprintf(stderr, "%s", msg);
    return err_code;
}
// 9 . o x
int validate_rule_line(t_map *map, char *line){
    if (sscanf(line, "%d %c %c %c", &map->rows, &map->empty, &map->obstacle, &map->full) != 4)
        return error_return("map error: rule line\n", 0);
    if (map->empty == map->obstacle || map->empty == map->full || map->obstacle == map->full)
        return error_return("map error: rule line\n", 0);
    return 1;
}

int validate_map_lines(t_map *map){
    char *line = NULL;
    size_t len = 0;
    int i = 0; // counter for rows
    int width = -1;
    
    map->grid = malloc(sizeof(char *) * map->rows);
    while (i < map->rows && getline(&line, &len, map->file) != -1)
    {
        int j = 0;
        while (line[j] && line[j] != '\n'){
            if (line[j] != map->empty && line[j] != map->obstacle)
                return error_return("map error: map lines\n", 0);
            j++;
        }
        if (width == -1)
            width = j;
        else if (j != width)
            return error_return("map error: map lines\n", 0);
        
        // write int grid
        map->grid[i] = malloc(sizeof(char) * (width + 1));
        if (!map->grid[i])
            return error_return("map error\n", 0);
        for (int k = 0; k < width; k++)
            map->grid[i][k] = line[k];
        map->grid[i][width] = '\0'; 
        
        i++;
    }
    if (i != map->rows)
        return error_return("map error: map lines\n", 0);

    return 1;
}

t_square find_largest_square(t_map map)
{
    int rows = map.rows;
    int cols = 0;
    if (rows > 0){
        while (map.grid[0][cols] != '\0')
            cols++;
    }

    // dp[i][j] 表示以 (i,j) 为右下角的最大正方形边长
    int **dp = malloc(sizeof(int *) * rows);
    for (int i = 0; i < rows; i++)
        dp[i] = malloc(sizeof(int) * cols);

    t_square max = {0, 0, 0};

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            if (map.grid[i][j] == map.obstacle)
                dp[i][j] = 0;
            else if (i == 0 || j == 0)
                dp[i][j] = 1;
            else
            {
                int min = dp[i-1][j];
                if (dp[i][j-1] < min) min = dp[i][j-1];
                if (dp[i-1][j-1] < min) min = dp[i-1][j-1];
                dp[i][j] = min + 1;
            }

            if (dp[i][j] > max.size)
            {
                max.size = dp[i][j];
                max.x = j;
                max.y = i;
            }
        }
    }
    // free dp
    for (int i = 0; i < rows; i++)
        free(dp[i]);
    free(dp);

    return max;
}

void update_map(t_map map, t_square max)
{
    for (int i = max.y - max.size + 1; i <= max.y; i++)
    {
        for (int j = max.x - max.size + 1; j <= max.x; j++)
            map.grid[i][j] = map.full;
    }
}

void print_new_map(t_map map)
{
    for (int i = 0; i < map.rows; i++)
    {
        printf("%s\n", map.grid[i]);
        free(map.grid[i]);
    }
    free(map.grid);
}

int main(int argc, char **argv)
{
    if (argc != 2)
        return error_return("Usage: wrong av nbr\n", 1);

    t_map map;
    char *line = NULL;
    size_t len = 0;

    // open_map
    map.file = fopen(argv[1], "r");
    if (!map.file)
         return error_return("can not open map_file\n", 1);

    // validate_rule_line
    if (getline(&line, &len, map.file) == -1)
        return error_return("can not get rule_line\n", 1);
    if (!validate_rule_line(&map, line))
        return 1;

    // validate_map_lines
    if (!validate_map_lines(&map))
        return 1;

    // find_largest_square: when y_counter * y_counter max
    t_square max = find_largest_square(map);

    // update_map
    update_map(map, max);

    // print_new_map
    print_new_map(map);

    return 0;
}