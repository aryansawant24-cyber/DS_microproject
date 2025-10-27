#include <stdio.h>
#include "queue.h"

void initQueue(Queue *q) {
    q->front = q->rear = -1;
}

int isFullQ(Queue *q) {
    return q->rear == MAX - 1;
}

int isEmptyQ(Queue *q) {
    return q->front == -1;
}

void enqueue(Queue *q, Book b) {
    if (isFullQ(q)) {
        printf("\nBook issue queue is full!\n");
        return;
    }
    if (isEmptyQ(q))
        q->front = 0;
    q->books[++q->rear] = b;
    printf("\nBook Issue Request Added: %s (ID: %d)\n", b.title, b.bookID);
}

void dequeue(Queue *q) {
    if (isEmptyQ(q)) {
        printf("\nNo pending issue requests.\n");
        return;
    }
    printf("\nBook Issued: %s (ID: %d)\n", q->books[q->front].title, q->books[q->front].bookID);
    if (q->front == q->rear)
        q->front = q->rear = -1;
    else
        q->front++;
}
