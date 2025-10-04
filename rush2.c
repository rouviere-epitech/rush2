/*
** EPITECH PROJECT, 2025
** rush2.c
** File description:
** Displays the language of the text.
*/
#include <stdio.h>
#include <unistd.h>
#include "my.h"

static int print_error(int ac)
{
    if (ac < 3) {
        return 84;
    } else
        return 0;
}

static int severales_occurences(char *str, char *av, int ac)
{
    int compteur = 0;
    char m;

    print_error(ac);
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

static char cleaner(char c)
{
    if (c >= 65 && c <= 90)
        return (c + 32);
    if (c >= 97 && c <= 122)
        return c;
    return 0;
}

static int total_word(char *str)
{
    int total_letters = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        if (cleaner(str[i]) != 0) {
            total_letters++;
        }
    }
    return total_letters;
}

static int frequencies(char *str, int res, int i)
{
    int temp = total_word(str);
    int percents;

    if (res == 0) {
        my_putchar('0');
        my_putchar('.');
        my_putchar('0');
        my_putchar('0');
        return percents;
    } else {
        percents = ((res * 10000) / temp);
    }
    my_put_nbr(percents / 100);
    my_putchar('.');
    my_put_nbr(percents % 100);
    return percents;
}

int occurences(int ac, char *str, char **av)
{
    int i = 2;
    int res;

    while (i < ac) {
        res = severales_occurences(str, av[i], ac);
        my_putstr(av[i]);
        my_putchar(':');
        my_put_nbr(res);
        my_putchar(' ');
        my_putchar('(');
        frequencies(str, res, i);
        my_putchar('%');
        my_putchar(')');
        my_putchar('\n');
        i++;
    }
    return 0;
}

int main(int ac, char **av)
{
    occurences(ac, av[1], av);
    return 0;
}
