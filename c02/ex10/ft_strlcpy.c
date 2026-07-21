unsigned int ft_strlcpy(char *dest , char *src , unsigned int size)
{
	int i;
	i = 0;
	int len;
	len = 0;

	while(src[len] != '\0')
	len ++;


	while(i <= size - 1 && src[i] != '\0')
	{
		dest[i] = src[i];
		i ++;
	}
	dest[i] = '\0';
	return (len);

}
