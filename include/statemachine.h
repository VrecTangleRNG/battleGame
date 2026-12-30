#ifndef STATEMACHINE_H
#define STATEMACHINE_H

#include "utils.h"

#define STATES \
    X(gameplay, GPLY)

typedef struct {
    int1 status;
    int1 index;
} StateSignal;

typedef struct {
    void        (*enter)(void);
    StateSignal (*update)(float);
    void        (*draw)(void);
    void        (*pause)(void);
    void        (*resume)(void);
    void        (*exit)(void);
    int1        index;
} State;

#define ENTER(name) void name##Enter(void)
#define UPDATE(name) StateSignal name##Update(float dt)
#define DRAW(name) void name##Draw(void)
#define PAUSE(name) void name##Pause(void)
#define RESUME(name) void name##Resume(void)
#define EXIT(name) void name##Exit(void)

// Each state's function declarations
#define X(name, index) ENTER(name); UPDATE(name); DRAW(name); PAUSE(name); RESUME(name); EXIT(name);
STATES
#undef X

// Assign index to each state
#define X(name, index) index,
typedef enum {
    STATES
    SCOUNT
} StateIndex;
#undef X

extern State stateList[SCOUNT];
void StartFromState(int1 stateIndex);
int1 RunStateMachine(float dt);
void PushState(int1 stateIndex);
void PopState(void);

#endif
