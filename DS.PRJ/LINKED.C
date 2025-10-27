#include <stdio.h>
#include <stdlib.h>
#include "linked.h"

Node *addBorrowed(Node *head, Book b) {
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->book = b;
    newNode->next = head;
    printf("\nBorrowed: %s (ID: %d)\n", b.title, b.bookID);
    return newNode;
}

void displayBorrowed(Node *head) {
    Node *temp;
    if (!head) {
        printf("\nNo borrowed books.\n");
        return;
    }
    temp = head;
    printf("\nUser Borrowed Book List:\n");
    while (temp) {
        printf("Book ID: %d, Title: %s\n", temp->book.bookID, temp->book.title);
        temp = temp->next;
    }
}
