#ifndef CIRCULARQUEUE_H
#define CIRCULARQUEUE_H

#include "queue.h"

typedef struct {
    Book books[MAX];
    int front, rear;
} CircularQueue;

void initCQ(CircularQueue *cq);
int isFullCQ(CircularQueue *cq);
int isEmptyCQ(CircularQueue *cq);
void enqueueCQ(CircularQueue *cq, Book b);

#endif
