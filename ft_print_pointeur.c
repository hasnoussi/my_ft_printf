int ft_print_hexa_upper(unsigned long n)
{
    const char *base = "0123456789ABCDEF";
    char buf[sizeof(unsigned long) * 2];
    int i = 0;
    int count = 0;

    if (n == 0)
        return (write(1, "0", 1));

    while (n > 0)
    {
        buf[i++] = base[n % 16];
        n /= 16;
    }

    while (--i >= 0)
        count += write(1, &buf[i], 1);

    return (count);
}

int ft_print_pointeur(const void *ptr)
{
    int count = 0;
    unsigned long ptrc = (unsigned long)ptr;

    if (!ptr)
        return write(1, " null", 3);  // NULL affiché comme 0x0

    count += write(1, "0x", 2);       // ajouter à count
    count += ft_print_hexa_upper(ptrc); // ajouter à count

    return count;
}
 int main ()
 {
    char x = "12";
    char *ptr = &x;
    int ret;
    
    ret = ft_print_pointeur(ptr);
    return (0);
 }
