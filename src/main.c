/*
** EPITECH PROJECT, 2021
** stumper 3
** File description:
** main
*/

#include "stumper.h"
#include "my.h"
#include "struct.h"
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

void choose_number(int ac, char **av, digit_t *digit)
{
    for (int i = 0; av[2][i] != '\0'; i++)
        switch (av[2][i]) {
        case '0':
            printf("%s", digit->print_zero);
            break;
        case '1':
            printf("%s", digit->print_one);
            break;
        case '2':
            printf("%s", digit->print_two);
            break;
        case '3':
            printf("%s", digit->print_three);
            break;
        case '4':
            printf("%s", digit->print_four);
            break;
        case '5':
            printf("%s", digit->print_five);
            break;
        case '6':
            printf("%s", digit->print_six);
            break;
        case '7':
            printf("%s", digit->print_seven);
            break;
        case '8':
            printf("%s", digit->print_height);
            break;
        case '9':
            printf("%s", digit->print_nine);
            break;
        }
}

void loop_prog(int ac, char **av, digit_t *digit)
{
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
        digit->print_zero = my_strcat(print_zero[i], end_char);
        digit->print_one = my_strcat(print_one[i], end_char);
        digit->print_two = my_strcat(print_two[i], end_char);
        digit->print_three = my_strcat(print_three[i], end_char);
        digit->print_four = my_strcat(print_four[i], end_char);
        digit->print_five = my_strcat(print_five[i], end_char);
        digit->print_six = my_strcat(print_six[i], end_char);
        digit->print_seven = my_strcat(print_seven[i], end_char);
        digit->print_height = my_strcat(print_height[i], end_char);
        digit->print_nine = print_nine[i];
        choose_number(ac, av, digit);
        printf("\n");
    }
}

int main(int ac, char **av)
{
    digit_t *digit = malloc(sizeof(digit_t));
    int length = my_strlen(av[2]) - 1;
    
    if (error_handling(ac, av) == 1)
        return 84;
  
    loop_prog(ac, av, digit);
    my_free();
    return 0;
}
