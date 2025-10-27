#include <stdio.h>
#include "circul.h"

void initCQ(CircularQueue *cq) {
    cq->front = cq->rear = -1;
}

int isFullCQ(CircularQueue *cq) {
    return (cq->rear + 1) % MAX == cq->front;
}

int isEmptyCQ(CircularQueue *cq) {
    return cq->front == -1;
}

void enqueueCQ(CircularQueue *cq, Book b) {
    if (isFullCQ(cq)) {
        printf("\nRecent returns log is full!\n");
        return;
    }
    if (isEmptyCQ(cq))
        cq->front = 0;
    cq->rear = (cq->rear + 1) % MAX;
    cq->books[cq->rear] = b;
    printf("\nBook Returned: %s (ID: %d)\n", b.title, b.bookID);
}
