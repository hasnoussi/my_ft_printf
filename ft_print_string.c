int ft_print_string(char *s)
{
  int i = 0;
  int count = 0;
  
  if (!s)
    return (1, "NULL", 1);
  
  while (s[i] != '\0')
  {
    count += write(1, &s[i], 1);
    i++;
  } 
  return (count);
}

int main()
{
  int k;
  char str[] = "hasnae";
  k = ft_print_string(str);
  return(0);
}
