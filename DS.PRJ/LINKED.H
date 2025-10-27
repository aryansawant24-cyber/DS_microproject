#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include "queue.h"

typedef struct Node {
    Book book;
    struct Node *next;
} Node;

Node *addBorrowed(Node *head, Book b);
void displayBorrowed(Node *head);

#endif
