#ifndef LISTS_H
#define LISTS_H

#include <stddef.h>

/**
 * struct listint_s - doubly linked list node
 * @n: integer stored in the node
 * @prev: points to the previous node
 * @next: points to the next node
 */
typedef struct listint_s
{
	int n;
	struct listint_s *prev;
	struct listint_s *next;
} listint_t;

void print_list(const listint_t *h);

#endif /* LISTS_H */
