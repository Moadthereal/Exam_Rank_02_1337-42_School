void	ft_list_remove_if(t_list **begin_list, void *data_ref, int (*cmp)())
{
	t_list	*current;
	t_list	*prev;
	t_list *tmp; 

	corrunt = *begin_list;
	prev = NULL;
	while (corrunt)
	{
		if (cmp(current->data, data_ref))
		{
			tmp = current->next;
		}
		if (prev)
			prev->next = tmp;
		else
			*begin_list = tmp;

	}

}
