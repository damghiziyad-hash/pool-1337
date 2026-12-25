#include <unistd.h>

int	wili(char *base)
{
	int	len;

	len = 0;
	while (base[len])
		len++;
	return (len);
}

int	checkbase(char *base)
{
	int	len;
	int	i;
	int	j;

	i = 0;
	len = wili(base);
	if (len < 2)
		return (0);
	while (base[i])
	{
		if (base[i] == '+' || base[i] == '-' || base[i] <= 32 || base[i] == 127)
			return (0);
		j = i + 1;
		while (base[j])
		{
			if (base[i] == base[j])
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

void	ft_putnbr_base(int nbr, char *base)
{
	int			len;
	long int	nb;
	char		c;

	if (!checkbase(base))
		return ;
	nb = nbr;
	len = wili(base);
	if (nb < 0)
	{
		write(1, "-", 1);
		nb = -nb;
	}
	if (nb >= len)
		ft_putnbr_base(nb / len, base);
	c = base[nb % len];
	write(1, &c, 1);
}