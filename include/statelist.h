#ifndef STATELIST_H
#define STATELIST_H

#include "utils.h"

#define STATES \
    X(gameplay, gmpl)

typedef struct {
    int1 status;
    // State to be pushed/poped by array index or code
    int1 index;
    char code[4];
} StateSignal;

typedef struct {
    void        (*enter)(void);
    StateSignal (*update)(float);
    void        (*draw)(void);
    void        (*pause)(void);
    void        (*resume)(void);
    void        (*exit)(void);
    char        code[4];
} State;

extern const State states[];

#endif
