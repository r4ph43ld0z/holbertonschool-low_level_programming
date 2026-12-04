#include <stdlib.h>
#include "lists.h"

/**
* insert_dnodeint_at_index - Inserts a node at a given index
* @h: Double pointer to the head of the list
* @idx: Index where the new node should be inserted
* @n: Value to store in the new node
*
* Return: Address of the new node, or NULL if it failed
*/
dlistint_t *insert_dnodeint_at_index(dlistint_t **h, unsigned int idx, int n)
{
dlistint_t *new;
dlistint_t *current;
dlistint_t *previous;
unsigned int i = 0;

if (h == NULL)
return (NULL);

current = *h;
previous = NULL;

while (current != NULL && i < idx)
{
previous = current;
current = current->next;
i++;
}

if (i != idx)
return (NULL);

new = malloc(sizeof(dlistint_t));
if (new == NULL)
return (NULL);

new->n = n;
new->prev = previous;
new->next = current;

if (previous != NULL)
previous->next = new;
else
*h = new;

if (current != NULL)
current->prev = new;

return (new);
}
