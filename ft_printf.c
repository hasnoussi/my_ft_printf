
#include "ft_printf.h"

static ft_check(va_list args, char c)
{
    int count = 0;
    
    if (c == 'c')
        count = ft_print_char(va_arg(args, int));
    else if (c == 'd'|| c == 'i')
        count = ft_print_deci_integ(va_arg(args, int));
    else if (c == 's')
        count = ft_print_string(va_arg(args, char *));
    else if (c == 'u')
        count = ft_print_unsigned(va_arg(args, unsigned int));
    else if (c == 'x')
        count = ft_print_hexa(va_arg(args, unsigned int));
    else if (c == 'X')
        count = ft_print_hexa_upper(va_arg(args, unsigned int));
    else if (c == 'p')
        count = putstr("0x");
        count += ft_print_pointer(va_arg(args, unsigned long long));
    else if (c == '%')
        count = ft_print_char('%');
    
    return (count);
  }

int ft_printf(const char *forma, ...)
{
  va_list args;
  int count = 0;
  int i;

  if (!forma)
    return (-1);

  va_start (args, forma);

  i = 0;
  while (forma[i])
  {
    if (forma[i] == '%')
    {
      if (forma[i + 1] == '\0')
	{
	  va_end(args);
          return (-2);// si je suis a la fin
	}
        count += ft_chick(args, forma[i + 1]);
        i += 2; //pour avancer %+s 
    }
    else
    {
	count += write(1, &forma[i], 1);
    	i++;
    }
  }
  va_end(args);
  return (count);

}
