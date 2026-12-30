#ifndef DATASTRUCTURE_H
#define DATASTRUCTURE_H

#include "utils.h"

typedef struct DoublyNode {
	void *valueptr;
	struct DoublyNode *next;
	struct DoublyNode *prev;
} DLL;

typedef struct {
	uint2 count;
	DLL *front;
	DLL *rear;
} Deque;

Deque *CreateDeque(void);
int1 PushFront(Deque *dq, void *valueptr);
int1 PushBack(Deque *dq, void *valueptr);
void *PopFront(Deque *dq);
void *PopRear(Deque *dq);
void *GetHeadValue(Deque *dq);
void *GetTailValue(Deque *dq);
void DeleteDeque(Deque *dq);            // TODO: Don't forget to clean the memory
#define ForEach(deque, item) for (DLL *(item) = deque->front; item != NULL; item = item->next)
#define RevForEach(deque, item) for (DLL *(item) = deque->rear; item != NULL; item = item->prev)

#endif
