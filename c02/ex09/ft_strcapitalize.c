char	*ft_strcapitalize(char *str)
{
	int	i;
	int	start;

	i = 0;
	start = 1;
	while (str[i])
	{
		if (str[i] >= 'a' && str[i] <= 'z')
		{
			if (start)
				str[i] -= 32;
			start = 0;
		}
		else if (str[i] >= 'A' && str[i] <= 'Z')
		{
			if (!start)
				str[i] += 32;
			start = 0;
		}
		else if (str[i] >= '0' && str[i] <= '9')
			start = 0;
		else
			start = 1;
		i++;
	}
	return (str);
}