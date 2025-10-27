#ifndef QUEUE_H
#define QUEUE_H

#define MAX 50

typedef struct {
    int bookID;
    char title[50];
} Book;

typedef struct {
    Book books[MAX];
    int front, rear;
} Queue;

void initQueue(Queue *q);
int isFullQ(Queue *q);
int isEmptyQ(Queue *q);
void enqueue(Queue *q, Book b);
void dequeue(Queue *q);

#endif