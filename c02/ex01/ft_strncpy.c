char *ft_strncpy(char *dest , char	*src ,unsigned int a)
{
unsigned int i;
i = 0;
	while(i < a && src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	while(i < a)
	{
		dest[i] = '\0';
		i++;
	}
	return (dest);
}