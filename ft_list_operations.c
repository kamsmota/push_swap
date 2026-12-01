#include "push_swap.h"

void	ft_free_op(t_operations **a)
{
	t_operations	*temp;

	while (*a && (*a)->next)
	{
		temp = (*a)->next;
		free(*a);
		*a = temp;
	}
	free(*a);
}

void	ft_new_op(t_operations **lop, char *op)
{
	t_operations	*new;
	t_operations	*temp;

	temp = *lop;
	new = malloc(sizeof(t_operations));
	if (!new)
	{
		ft_free_op(lop);
		return ;
	}
	new->operation = op;
	new->count = 0;
	new->next = NULL;
	if (temp == NULL)
	{
		*lop = new;
		return ;
	}
	while (temp->next)
		temp = temp->next;
	temp->next = new;
	return ;
}

t_operations	*ft_create_oplist1()
{
	t_operations	*list;

	list = malloc(sizeof(t_operations));
	if (!list)
		return (NULL);
	list->operation = "sa";
	list->count = 0;
	list->next = NULL;
	ft_new_op(&list, "sb");
	if (!list)
		return (NULL);
	ft_new_op(&list, "ss");
	if (!list)
		return (NULL);
	ft_new_op(&list, "pa");
	if (!list)
		return (NULL);
	ft_new_op(&list, "pb");
	if (!list)
		return (NULL);
	return (list);
}

t_operations	*ft_create_oplist2()
{
	t_operations	*list;

	list = ft_create_oplist1();
	if (!list)
		return (NULL);
	ft_new_op(&list, "ra");
	if (!list)
		return (NULL);
	ft_new_op(&list, "rb");
	if (!list)
		return (NULL);
	ft_new_op(&list, "rr");
	if (!list)
		return (NULL);
	ft_new_op(&list, "rra");
	if (!list)
		return (NULL);
	ft_new_op(&list, "rrb");
	if (!list)
		return (NULL);
	ft_new_op(&list, "rrr");
	if (!list)
		return (NULL);	
	return (list);
}

#include <stdio.h>

int	main(void)
{
	t_operations	*op;
	t_operations	*cur;

	op = ft_create_oplist2();
	cur = op;
	while (cur)
	{
		printf("%s: %d\n", cur->operation, cur->count);
		cur = cur->next;
	}
	ft_free_op(&op);
	return (0);
}
