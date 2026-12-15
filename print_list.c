#include <stdio.h>
#include "lists.h"

/**
 * print_list - prints all elements of a listint_t list
 * @h: pointer to the head of the list
 */
void print_list(const listint_t *h)
{
	int first = 1;

	while (h != NULL)
	{
		if (!first)
			printf(", ");
		printf("%d", h->n);
		first = 0;
		h = h->next;
	}
	printf("\n");
}
