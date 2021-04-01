/*
** EPITECH PROJECT, 2021
** stumper 3
** File description:
** main
*/

#include "stumper.h"
#include "my.h"
#include <stdio.h>
#include <unistd.h>
#include <string.h>
#include <stdlib.h>

void my_free(void)
{
    free(print_number_zero());
    free(print_number_one());
    free(print_number_two());
    free(print_number_three());
    free(print_number_four());
    free(print_number_five());
    free(print_number_six());
    free(print_number_seven());
    free(print_number_height());
    free(print_number_nine());
}

void choose_number(void)
{
    
}

int main(int ac, char **av)
{
    if (error_handling(ac, av) == 1)
        return 84;
    
    char **print_zero = print_number_zero();
    char **print_one = print_number_one();
    char **print_two = print_number_two();
    char **print_three = print_number_three();
    char **print_four = print_number_four();
    char **print_five = print_number_five();
    char **print_six = print_number_six();
    char **print_seven = print_number_seven();
    char **print_height = print_number_height();
    char **print_nine = print_number_nine();
    char *end_char = " ";

    for (int i = 0; print_zero[i] != NULL; i++) {
        printf("%s", my_strcat(print_zero[i], end_char));
        printf("%s", my_strcat(print_one[i], end_char));
        printf("%s", my_strcat(print_two[i], end_char));
        printf("%s", my_strcat(print_three[i], end_char));
        printf("%s", my_strcat(print_four[i], end_char));
        printf("%s", my_strcat(print_five[i], end_char)); 
        printf("%s", my_strcat(print_six[i], end_char));
        printf("%s", my_strcat(print_seven[i], end_char));
        printf("%s", my_strcat(print_height[i], end_char));
        printf("%s", my_strcat(print_nine[i], "\n"));
    }
    return 0;
}
