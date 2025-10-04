/*
** EPITECH PROJECT, 2025
** rush2.c
** File description:
** Displays the language of the text.
*/
#include <stdio.h>
#include <unistd.h>
#include "my.h"

int severales_occurences(char *str, char *av)
{
    int compteur = 0;
    char m;

    if (av[0] >= 65 && av[0] <= 90)
        m = av[0] + 32;
    if (av[0] >= 97 && av[0] <= 122)
        m = av[0] - 32;
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == av[0] || str[i] == m)
            compteur++;
    }
    return compteur;
}

int occurences(int ac, char *str, char **av)
{
    int i = 2;

    while (i < ac) {
        severales_occurences(str, av[i]);
        my_putstr(av[i]);
        my_putchar(':');
        my_put_nbr(severales_occurences(str, av[i]));
        my_putchar('\n');
        i++;
    }
    return 0;
}
