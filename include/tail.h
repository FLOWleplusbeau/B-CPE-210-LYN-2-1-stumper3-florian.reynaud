/*
** EPITECH PROJECT, 2023
** B-CPE-100-LYN-1-1-cpoolday08-florian.reynaud
** File description:
** tail
*/

#ifndef TAIL_H_
    #define TAIL_H_

    #define MAX_FILE_SIZE 24000
    #define DEFAULT_NB_LINES 10

typedef struct tail_s {
    char **lines;
    int nb_lines;
    int nb_bytes;
    int nb_lines_print;
    int nb_bytes_print;
    int title_visible;
}tail_t;

void init_tail(tail_t *tail);
char **get_lines(char *file_buffer, tail_t *tail);
void print_lines(char **lines, int nb_lines, int nb_lines_print);
void free_lines(char **lines);
int treat_args(int ac, char **av, tail_t *tail);

#endif /* !TAIL_H_ */
