/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zdamgui <zdamgui@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/16 18:04:43 by zdamgui           #+#    #+#             */
/*   Updated: 2026/07/16 18:30:54 by zdamgui          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_rev_int_tab(int *tab, int size)
{
	int	left;
	int	right;
	int	temp;
	
	while(left < right)
	{
		temp = tab[left];
		tab[left] = tab[right];
		tab[right] = temp;
		
		left++;
		right--;
	}
}
