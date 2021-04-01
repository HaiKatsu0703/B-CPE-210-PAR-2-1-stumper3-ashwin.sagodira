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

char *my_strcat(char *dest, char *src)
{
    char *str = malloc(sizeof(char) * my_strlen(dest) + my_strlen(src) + 1);
    int i = 0;

    for (; dest[i] != '\0' ;i++)
        str[i] = dest[i];

    for (int t = 0; src[t] != '\0' ; t++, i++)
        str[i] = src[t];
    str[i] = '\0';

    return str;
}


char **test()
{
    char **testprint = malloc(sizeof(char *) * 6);
    
    testprint[0] = " 000 ";
    testprint[1] = "0   0";
    testprint[2] = "0   0";
    testprint[3] = "0   0";
    testprint[4] = " 000 ";

    /*
    for (int i = 0; testprint[i] != NULL; i++)
      printf("premier print %s\n", testprint[i]);
    */
    return testprint;
}

char** test2()
{

    char **testprint = malloc(sizeof(char *) * 6);

    testprint[0] = " 000 ";
    testprint[1] = "0 00 ";
    testprint[2] = "  00 ";
    testprint[3] = "  00 "; 
    testprint[4] = " 0000";

    return testprint;
}

char** test3()
{
    char **testprint = malloc(sizeof(char *) * 6);

    testprint[0] = " 000 ";
    testprint[1] = "0   0";
    testprint[2] = "   0 ";
    testprint[3] = "  0  ";
    testprint[4] = "00000";

    return testprint;
}

int main(int ac, char **av)
{
    char **tab = test();
    char **array = test2();
    char **testpr = test3();

    for (int i = 0; av[2][i] != '\0'; i++);
        
    for (int i; array[i] != NULL; i++) {
        printf("%s", my_strcat(tab[i], " "));
//        printf("%s ", tab[i]);
        printf("%s ", array[i]);
        printf("%s\n", testpr[i]);
    }
 
    return 0;
}
