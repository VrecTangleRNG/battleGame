#include <stdio.h>
#include <stdlib.h>
#include "datastructure.h"
#include "raylib.h"
#include "statemachine.h"
#include "utils.h"

static Deque *stateStack = NULL;

void StartFromState(int1 stateIndex) {
    stateStack = CreateDeque();
    PushState(stateIndex);
    return;
}

int1 RunStateMachine(float dt) {
    StateSignal controller;
    State *current = NULL;
    bool isFirst = true;

    // Update
    ForEach (stateStack, item) {
        current = item->valueptr;
        if (isFirst) {
            isFirst = false;
            controller = current->update(dt);
        }
        else current->update(dt);
    }

    // Draw
    BeginDrawing();
    RevForEach(stateStack, item) {
        ((State *)item->valueptr)->draw();
    }
    EndDrawing();

    // Stack controller
    if (controller.status -= 2) PopState();
    if (controller.status -= 1) PushState(controller.index);
    return 1;
}

void PushState(int1 stateIndex) {
    if (stateStack->count > 0) {
        State *oldHead = GetHeadValue(stateStack);
        if (oldHead->pause) oldHead->pause();
    }
    PushFront(stateStack, stateList + stateIndex);
    State *newHead = GetHeadValue(stateStack);
    if (newHead->enter) newHead->enter();
    return;
}

void PopState(void) {
    State *oldHead = GetHeadValue(stateStack);
    if (oldHead->exit) oldHead->exit();
    PopFront(stateStack);
    if (stateStack->count > 0) {
        State *newHead = GetHeadValue(stateStack);
        if (newHead->resume) newHead->resume();
    }
    return;
}
