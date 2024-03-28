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

static int print_number_2(char n, int nb_line)
{
    switch (n) {
        case '5':
            return print_five('0', nb_line);
        case '6':
            return print_six('0', nb_line);
        case '7':
            return print_seven('0', nb_line);
        case '8':
            return print_eigth('0', nb_line);
        case '9':
            return print_nine('0', nb_line);
        default:
            return 0;
    }
}

int print_number(char n, int nb_line)
{
    switch (n) {
        case '0':
            return print_zero('0', nb_line);
        case '1':
            return print_one('0', nb_line);
        case '2':
            return print_two('0', nb_line);
        case '3':
            return print_three('0', nb_line);
        case '4':
            return print_four('0', nb_line);
        default:
            return print_number_2(n, nb_line);
    }
}

static int print_number_pattern_2(char n, int nb_line, char *pattern,
    int len_pattern)
{
    switch (n) {
        case '5':
            return print_five(pattern[5 % len_pattern], nb_line);
        case '6':
            return print_six(pattern[6 % len_pattern], nb_line);
        case '7':
            return print_seven(pattern[7 % len_pattern], nb_line);
        case '8':
            return print_eigth(pattern[8 % len_pattern], nb_line);
        case '9':
            return print_nine(pattern[9 % len_pattern], nb_line);
        default:
            return 0;
    }
}

int print_number_pattern(char n, int nb_line, char *pattern, int len_pattern)
{
    switch (n) {
        case '0':
            return print_zero(pattern[0 % len_pattern], nb_line);
        case '1':
            return print_one(pattern[1 % len_pattern], nb_line);
        case '2':
            return print_two(pattern[2 % len_pattern], nb_line);
        case '3':
            return print_three(pattern[3 % len_pattern], nb_line);
        case '4':
            return print_four(pattern[4 % len_pattern], nb_line);
        default:
            return print_number_pattern_2(n, nb_line, pattern, len_pattern);
    }
}

static void print_space(int number_index, int number_len)
{
    if (number_index < number_len - 1)
        printf(" ");
}

static int do_crocus(char *number)
{
    int number_len = strlen(number);

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < number_len; j++) {
            print_number(number[j], i);
            print_space(j, number_len);
        }
        printf("\n");
    }
    return 0;
}

static int do_crocus_pattern(char *number, char *pattern)
{
    int number_len = strlen(number);
    int pattern_len = strlen(pattern);

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < number_len; j++) {
            print_number_pattern(number[j], i, pattern, pattern_len);
            print_space(j, number_len);
        }
        printf("\n");
    }
    return 0;
}

static int get_args(int ac, char **av, char **number, char **pattern)
{
    for (int i = 1; i < ac; i++) {
        if (strcmp(av[i], "-n") == 0 && i < ac - 1) {
            *number = av[i + 1];
            i++;
            continue;
        }
        if (strcmp(av[i], "-s") == 0 && i < ac - 1) {
            *pattern = av[i + 1];
            i++;
            continue;
        }
        return 84;
    }
    return 0;
}

int main(int ac, char **av)
{
    char *pattern = NULL;
    char *number = NULL;

    if (get_args(ac, av, &number, &pattern) != 0)
        return 84;
    if (number == NULL)
        return 84;
    if (!my_str_isnum(number))
        return 84;
    if (pattern)
        return do_crocus_pattern(number, pattern);
    return do_crocus(number);
}
