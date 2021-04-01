/*
** EPITECH PROJECT, 2021
** duo stumper
** File description:
** my lib
*/

#include "my.h"
#include <unistd.h>

void my_putchar(char c)
{
    write(1, &c, 1);
}

void my_putstr(char *str)
{
    write(1, str, my_strlen(str));
}

int my_strlen(char *str)
{
    int i = 0;

    for (; str[i] != '\0'; i++);

    return i;
}

int my_putnbr(int nb)
{
    int i = 0;

    if (nb < 0) {
        nb = -nb;
        write(1, "-", 1);
    }
    if (nb > 9)
        my_putnbr(nb / 10);
    i = nb % 10 + 48;
    write(1, &i, 1);

    return 0;
}
