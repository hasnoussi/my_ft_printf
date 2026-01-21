
#ifndef FT_PRINTF_H
# define FT_PRINTF_H


#include <stdarg.h>
#include <unsistd.h>
# include <stddef.h>
#include "libft.h"


int ft_printf(const char *, ...);
int ft_print_char(char c);
int ft_print_string(char *s);
int ft_print_deci_integ(int n);
int ft_print_unsigned(unsigned int n);
int ft_print_hexa(unsigned int n);
int ft_print_hexa_upper(unsigned int n);
int ft_print_pointer(void *ptr);
int ft_print_percent(void);


#endif
