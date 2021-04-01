/*
** EPITECH PROJECT, 2021
** stumper 3
** File description:
** print number 0 to 4
*/

#include "stumper.h"
#include "my.h"
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

char **print_number_zero(void)
{
    char **print_zero = malloc(sizeof(char *) * 6);

    print_zero[0] = " 000 ";
    print_zero[1] = "0   0";
    print_zero[2] = "0   0";
    print_zero[3] = "0   0";
    print_zero[4] = " 000 ";

    /*for (int i = 0; print_zero[0][i] != '\0'; i++)
        if (print_zero[0][i] == '0') {
            printf("hello\n");
            print_zero[0][i] = 'k';
        }
    */
    return print_zero;
}

char **print_number_one(void)
{
    char **print_one = malloc(sizeof(char *) * 6);

    print_one[0] = " 000 ";
    print_one[1] = "0 00 ";
    print_one[2] = "  00 ";
    print_one[3] = "  00 ";
    print_one[4] = " 0000";

    return print_one;
}

char **print_number_two(void)
{
    char **print_two = malloc(sizeof(char *) * 6);

    print_two[0] = " 000 ";
    print_two[1] = "0   0";
    print_two[2] = "   0 ";
    print_two[3] = "  0  ";
    print_two[4] = "00000";

    return print_two;
}

char **print_number_three(void)
{
    char **print_three = malloc(sizeof(char *) * 6);

    print_three[0] = "0000 ";
    print_three[1] = "    0";
    print_three[2] = " 000 ";
    print_three[3] = "    0";
    print_three[4] = "0000 ";

    return print_three;
}

char **print_number_four(void)
{
    char **print_four = malloc(sizeof(char *) * 6);

    print_four[0] = "  00 ";
    print_four[1] = " 0 0 ";
    print_four[2] = "0  0 ";
    print_four[3] = "00000";
    print_four[4] = "   0 ";

    return print_four;
}
