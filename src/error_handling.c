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

int is_not_number(char *av)
{
  for (int i = 0; av[i] != '\0'; i++)
    if (av[i] < '0' || av[i] > '9')
      return 1;
  return 0;
}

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
    if (av[1][1] == 's' && (is_not_number(av[2]) == 0)) {
      write(1, "Wrong argument\n", 15);
      return 1;
    }
    if (av[1][1] == 's') {
      if (av[3][0] != '-' && av[3][1] != 'n' || is_not_number(av[4]) == 1) {
	write(1, "Wrong Argument\n", 15);
	return 1;
      }
	
    }
    
    if (av[1][1] == 'n' && (is_not_number(av[2])) == 1) {
      write(1, "Wrong argument\n", 15);
      return 1;
    }
    return 0;
}
