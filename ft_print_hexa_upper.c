int ft_print_hexa_upper(unsigned int n)
{
        const char      *base = "0123456789ABCDEF";
        char            buf[8];
        int                     i = 0;
        int     count = 0;

        if (n == 0)
                write(1, '0', 1);

        while (n > 0)
        {
                buf[i] = base[n % 16];
                n /= 16;
                i++;
        }

        i -= 1;
        while( i >= 0)
        {
            count += write(1, &buf[i], 1);
            i--;
        }
        return (count);
}

int main()
{
        int ret;

        ret = ft_print_hexa_upper(225);
        return (0);

}

