#include "push_swap.h"

int	ft_choose_alg(t_pile *pile_a, t_stats *stats)
{
	t_pile	*pile_b;

	pile_b = ft_create_pile(NULL, 0, stats);
	if (!pile_a  || !pile_b)
		return (1);
	if (ft_disorder(pile_a->first) < 0.2)
		return (ft_simple_sort(pile_a, pile_b));
	else if (ft_disorder(pile_a->first) < 0.5)
		return (ft_medium(pile_a, pile_b));
	return (ft_radix_sort(pile_a, pile_b));
}
