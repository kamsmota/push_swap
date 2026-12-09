#include "push_swap.h"

int	ft_choose_alg(t_pile *pile_a, t_pile *pile_b, int flag, double disorder)
{
	if (!pile_a || !pile_b)
		return (1);
	if (flag == 1)
		return (ft_simple_sort(pile_a, pile_b));
	else if (flag == 2)
		return (ft_medium(pile_a, pile_b));
	else if (flag == 3)
		return (ft_radix_sort(pile_a, pile_b));
	else
	{
		if (disorder < 0.2)
			return (ft_simple_sort(pile_a, pile_b));
		else if (disorder < 0.5)
			return (ft_medium(pile_a, pile_b));;
		return (ft_radix_sort(pile_a, pile_b));
	}
}
