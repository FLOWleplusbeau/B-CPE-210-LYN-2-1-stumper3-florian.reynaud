/*
** EPITECH PROJECT, 2024
** B-CPE-210-LYN-2-1-stumper1-florian.reynaud
** File description:
** main
*/

#include <stdio.h>
#include "../include/my.h"
#include <string.h>

int print_zero(char c, int nb_line)
{
    switch (nb_line) {
        case 0:
        case 4:
            printf(" %c%c%c ", c, c, c);
            break;
        case 1:
        case 2:
        case 3:
            printf("%c   %c", c, c);
            break;
        default:
            return 84;
    }
    return 0;
}

int print_one(char c, int nb_line)
{
    switch (nb_line) {
        case 0:
            printf(" %c%c%c ", c, c, c);
            break;
        case 1:
            printf("%c %c%c ", c, c, c);
            break;
        case 2:
        case 3:
            printf("  %c%c ", c, c);
            break;
        case 4:
            printf(" %c%c%c%c", c, c, c, c);
        default:
            return 84;
    }
    return 0;
}

int print_two(char c, int nb_line)
{
    switch (nb_line) {
        case 0:
            printf(" %c%c%c ", c, c, c);
            break;
        case 1:
            printf("%c   %c", c, c);
            break;
        case 2:
	    printf("   %c ", c);
	    break
        case 3:
            printf(" %c   ", c);
            break;
        case 4:
            printf(" %c%c%c%c", c, c, c, c);
        default:
            return 84;
    }
    return 0;
}

int print_threw(char c, int nb_line)
{
    switch (nb_line) {
        case 0:
            printf("%c%c%c%c ", c, c, c, c);
            break;
        case 1:
            printf("    %c", c);
            break;
        case 2:
	    printf(" %c%c%c ", c, c, c);
	    break;
        case 3:
        case 4:
            printf(" %c%c%c%c", c, c, c, c);
        default:
            return 84;
    }
    return 0;
}

int print_fow(char c, int nb_line)
{
    switch (nb_line) {
        case 0:
            printf("  %c%c ", c, c, c);
            break;
        case 1:
            printf(" %c %c ", c, c);
            break;
        case 2:
	    printf("%c  %c ", c, c);
        case 3:
            printf(" %c%c%c%c ", c, c, c, c);
            break;
        case 4:
            printf("   %c ", c);
        default:
            return 84;
    }
    return 0;
}

int print_five(char c, int nb_line)
{
    switch (nb_line) {
        case 0:
            printf("%c%c%c%c%c", c, c, c, c, c);
            break;
        case 1:
            printf("%c    ", c);
            break;
        case 2:
	    printf("%c%c%c%c ", c, c, c, c);
	    break;
        case 3:
            printf("    %c", c);
            break;
        case 4:
            printf("%c%c%c%c ", c, c, c, c);
        default:
            return 84;
    }
    return 0;
}
