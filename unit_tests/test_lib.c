/*
** EPITECH PROJECT, 2021
** matchstick
** File description:
** unit test
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include "../include/my.h"

void redirect_all_std(void)
{
    cr_redirect_stdout();
    cr_redirect_stderr();
}

Test(my_putstr, simple_string, .init = redirect_all_std)
{
    my_putstr("hello world");
    cr_assert_stdout_eq_str("hello world");
}

Test(my_putchar, display_char, .init = redirect_all_std)
{
    my_putchar('a');
    cr_assert_stdout_eq_str("a");
}

Test(my_putnbr, display_int, .init = redirect_all_std)
{
    my_putnbr(42);
    cr_assert_eq(my_putnbr(42), 42);
}

Test(my_strlen, display_int, .init = redirect_all_std)
{
    char str[] = "astek";

    cr_assert_eq(my_strlen(str), 5);
}
