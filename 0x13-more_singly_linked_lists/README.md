# 0x13. C - More singly linked lists

## Description

This project explores advanced operations on singly linked lists in C, including insertion, deletion, reversal, memory management, and loop detection.

## Data Structure

```c
typedef struct listint_s
{
    int n;
    struct listint_s *next;
} listint_t;
Tasks
File	Description
0-print_listint.c	Prints all elements of a list.
1-listint_len.c	Returns the number of nodes.
2-add_nodeint.c	Adds a node at the beginning.
3-add_nodeint_end.c	Adds a node at the end.
4-free_listint.c	Frees a list.
5-free_listint2.c	Frees a list and sets the head to NULL.
6-pop_listint.c	Removes the head node and returns its data.
7-get_nodeint.c	Gets a node at a given index.
8-sum_listint.c	Returns the sum of node data.
9-insert_nodeint.c	Inserts a node at a given index.
10-delete_nodeint.c	Deletes a node at a given index.
100-reverse_listint.c	Reverses a linked list.
101-print_listint_safe.c	Prints a list safely, including loop detection.
102-free_listint_safe.c	Frees a list safely, including lists with loops.
103-find_loop.c	Finds the first node of a loop.
Compilation
gcc -Wall -Werror -Wextra -pedantic -std=gnu89


Author
SAM
