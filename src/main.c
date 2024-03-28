/*
** EPITECH PROJECT, 2024
** B-CPE-210-LYN-2-1-stumper1-florian.reynaud
** File description:
** main
*/

#include <stdio.h>
#include "../include/my.h"
#include "../include/crocus.h"
#include <string.h>

int print_number(char n, char c, int nb_line)
{
    switch (n) {
        case '0':
            return print_zero(c, nb_line);
        case '1':
            return print_one(c, nb_line);
        default:
            return 0;
    }
}

void print_space(int number_index, int number_len)
{
    if (number_index < number_len - 1)
        printf(" ");
}

int do_crocus(char *number)
{
    int number_len = strlen(number);

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < number_len; j++) {
            print_number(number[j], '0', i);
            print_space(j, number_len);
        }
        printf("\n");
    }
    return 0;
}

int do_crocus_pattern(char *number, char *pattern)
{
    return 0;
}

int main(int ac, char **av)
{
    char *pattern = NULL;
    char *number = NULL;

    for (int i = 1; i < ac; i++) {
        if (strcmp(av[i], "-n") == 0 && i < ac - 1) {
            number = av[i + 1];
            i++;
            continue;
        }
        if (strcmp(av[i], "-s") == 0 && i < ac - 1) {
            pattern = av[i + 1];
            i++;
            continue;
        }
        return 84;
    }
    if (number == NULL)
        return 84;
    if (!my_str_isnum(number))
        return 84;
    if (pattern)
        return do_crocus_pattern(number, pattern);
    return do_crocus(number);
}
