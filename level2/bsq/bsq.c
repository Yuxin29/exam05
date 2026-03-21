#include "bsq.h"

static int error_return(char *msg, int err_code){
    fprintf(stderr, msg);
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
    
    map->grid = malloc(sizeof(char *) * map->rows)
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
    find_largest_square(map);

    // update_map
    update_map(map);

    // print_new_map
    print_new_map(map);
    
    return 0;
}