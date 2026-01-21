int ft_putchar(char c)
{
  write(1, &c, 1);
}
int ft_print_unsigned(unsigned int n)
{
  unsigned int count;
  
  count = 0;
  
  if (n > 9)
        count += ft_print_unsigned(n / 10);
    count += ft_putchar((n % 10) + '0');
    
return (count);
}

int main()
{
    int k;
    int nb = -9;
    
    k = ft_print_unsigned(nb);
    return (0);
}
