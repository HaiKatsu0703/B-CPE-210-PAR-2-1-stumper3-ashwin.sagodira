/*
** EPITECH PROJECT, 2021
** stumper 3
** File description:
** error_handling
*/

#include "stumper.h"
#include "my.h"
#include <stdio.h>
#include <unistd.h>
#include <string.h>
#include <stdlib.h>

int error_handling(int ac, char **av)
{
    if (ac < 3 || ac > 5) {
        write(1, "Wrong number of arguments\n", 26);
        return 1;
    }
    if (av[1][0] != '-' || (av[1][1] != 'n' && av[1][1] != 's')) {
        write(1, "Wrong argument\n", 15);
        return 1;
    }
    for (int i = 0; av[2][i] != '\0'; i++) {
        if (av[2][i] < '0' || av[2][i] > '9') {
            write(1, "Wrong argument\n", 15);
            return 1;
        }
    }
    return 0;
}
