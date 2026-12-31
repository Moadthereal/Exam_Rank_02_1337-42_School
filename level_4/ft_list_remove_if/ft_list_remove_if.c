void	ft_list_remove_if(t_list **begin_list, void *data_ref, int (*cmp)())
{
	t_list	*current;
	t_list	*prev;
	t_list *tmp; 

	current = *begin_list;
	prev = NULL;
	while (current)
	{
		if (cmp(current->data, data_ref) == 0)
		{
			tmp = current->next;
			if (!prev)
				*begin_list = tmp;
			else
				prev->next = tmp; 
			free(current);
			current = tmp;
		}
		else
		{
			prev = current;
			current = current->next;
		}
	}
}
