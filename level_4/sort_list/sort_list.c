typedef struct	s_list
{
 	struct s_list *next;
 	int data;
}	t_list;

t_list	*sort_list(t_list* lst, int (*cmp)(int, int))
{
	int	tmp;
	int	swapped;
	t_list	*current;

	if (!lst)
		return (NULL);
	swapped = 1;
	// [3][2][1]
	while (swapped)
	{
		swapped = 0;
		current = lst;
		while (current && current->next)
		{
			if (cmp(current->data, current->next->data) == 0)
			{
				tmp = current->data;
				current->data = current->next->data;
				current->next->data = tmp;
				swapped = 1;
			}
			current = current->next;
		}
	}
	return (lst);
}
