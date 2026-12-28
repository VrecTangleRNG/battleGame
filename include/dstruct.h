#ifndef DSTRUCT_H
#define DSTRUCT_H

#include <stdint.h>

#define int1 int8_t
#define int2 int16_t
#define int4 int32_t
#define uint1 uint8_t
#define uint2 uint16_t
#define uint4 uint32_t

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
void InsertFrontDq(Deque **dq, void *valueptr);
void InsertRearDq(Deque **dq, void *valueptr);
void *PopFrontDq(Deque **dq);
void *PopRearDq(Deque **dq);

#endif
