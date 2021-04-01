/*
** EPITECH PROJECT, 2021
** stumper 3
** File description:
** print number 4 to 9
*/

#include "stumper.h"
#include "my.h"
#include <stdio.h>
#include <unistd.h>
#include <string.h>
#include <stdlib.h>

char **print_number_five(void)
{
    char **print_five = malloc(sizeof(char *) * 6);

    print_five[0] = "00000";
    print_five[1] = "0    ";
    print_five[2] = "0000 ";
    print_five[3] = "    0";
    print_five[4] = "0000 ";

    return print_five;
}

char **print_number_six(void)
{
    char **print_six = malloc(sizeof(char *) * 6);

    print_six[0] = " 000 ";
    print_six[1] = "0    ";
    print_six[2] = "0000 ";
    print_six[3] = "0   0";
    print_six[4] = " 000 ";

    return print_six;
}

char **print_number_seven(void)
{
    char **print_seven = malloc(sizeof(char *) * 6);

    print_seven[0] = "00000";
    print_seven[1] = "    0";
    print_seven[2] = "   0 ";
    print_seven[3] = "  0  ";
    print_seven[4] = " 0   ";

    return print_seven;
}

char** print_number_height(void)
{
    char **print_height = malloc(sizeof(char *) * 6);

    print_height[0] = " 000 ";
    print_height[1] = "0   0";
    print_height[2] = " 000 ";
    print_height[3] = "0   0";
    print_height[4] = " 000 ";

    return print_height;
}

char** print_number_nine(void)
{
    char **print_nine = malloc(sizeof(char *) * 6);

    print_nine[0] = " 000 ";
    print_nine[1] = "0   0";
    print_nine[2] = " 0000";
    print_nine[3] = "    0";
    print_nine[4] = " 000 ";

    return print_nine;
}
