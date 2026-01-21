#include <ft_printf.h>

int ft_print_char(char c)
{
	write(fd, &c, 1);

}

int main()
{
    int k;

    k = ft_print_char('e');
}

