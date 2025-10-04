/*
** EPITECH PROJECT, 2025
** rush2.c
** File description:
** Displays the language of the text.
*/
#include <stdio.h>
#include <unistd.h>
#include "my.h"

int occurences(char *str, char *c)
{
    int compteur = 0;
    char m;

    if (c[0] >= 65 && c[0] <= 90)
        m = c[0] + 32;
    if (c[0] >= 97 && c[0] <= 122)
        m = c[0] - 32;
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == c[0] || str[i] == m)
            compteur++;
    }
    return compteur;
}

int main(int ac, char *av[])
{
    int test = occurences(av[1], av[2]);

    printf("%s", av[2]);
    printf("%s", ":");
    printf("%d", test);
    return 0;
}
