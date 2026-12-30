#include <stdio.h>
#include <stdlib.h>
#include "datastructure.h"

Deque *CreateDeque(void) {
	Deque *buffer = calloc(1, sizeof(Deque));
	if (!buffer) {printf("Unable to create Deque"); return NULL;}
	return buffer;
}

int1 PushFront(Deque *dq, void *valueptr) {
    DLL *buffer = calloc(1, sizeof(DLL));
    if (!buffer) return 0;
    buffer->valueptr = valueptr;

    if (dq->count == 0) dq->front = dq->rear = buffer;
    else {
        buffer->next = dq->front;   // Points buffer 'next' into head
        dq->front->prev = buffer;   // Points head 'prev' into buffer
        dq->front = buffer;         // Sets new head to buffer
    }
    dq->count++;
    return 1;
}

int1 PushBack(Deque *dq, void *valueptr) {
    DLL *buffer = calloc(1, sizeof(DLL));
    if (!buffer) return 0;
    buffer->valueptr = valueptr;

    if (dq->count == 0) dq->rear = dq->front = buffer;
    else {
        buffer->prev = dq->rear;    // Points buffer 'prev' into tail
        dq->rear->next = buffer;    // Points tail 'next' into buffer
        dq->rear = buffer;          // Sets new tail to buffer
    }
    dq->count++;
    return 1;
}

void *PopFront(Deque *dq) {
    DLL *temp = dq->front;
    dq->front = temp->next;         // Change head
    dq->front->prev = NULL;         // Points head 'prev' into nothing
    void *valueptr = temp->valueptr;
    free(temp);
    dq->count--;
    return valueptr;
}

void *PopRear(Deque *dq) {
    DLL *temp = dq->rear;
    dq->rear = temp->prev;          // Change tail
    dq->rear->next = NULL;          // Points tail 'next' into nothing
    void *valueptr = temp->valueptr;
    free(temp);
    dq->count--;
    return valueptr;
}

void *GetHeadValue(Deque *dq) {
    return dq->front->valueptr;
}

void *GetTailValue(Deque *dq) {
    return dq->rear->valueptr;
}

// TODO
void DeleteDeque(Deque *dq) {
    return;
}
