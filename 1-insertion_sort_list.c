#include "sort.h"

/**
 * insertion_sort_list - sorts a doubly linked list of integers
 * in ascending order using the Insertion sort algorithm
 * @list: pointer to the head of the list
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *cur, *ins, *prev;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;

	cur = (*list)->next;
	while (cur != NULL)
	{
		ins = cur->next;
		prev = cur->prev;
		while (prev != NULL && prev->n > cur->n)
		{
			prev->next = cur->next;
			if (cur->next != NULL)
				cur->next->prev = prev;
			cur->prev = prev->prev;
			cur->next = prev;
			if (prev->prev != NULL)
				prev->prev->next = cur;
			else
				*list = cur;
			prev->prev = cur;
			prev = cur->prev;
			print_list(*list);
		}
		cur = ins;
	}
}
