#include "raylib.h"
#include "statemachine.h"

int main(void) {
    ChangeDirectory(GetApplicationDirectory());
    InitWindow(960, 540, "Card Battler Game");
    SetTargetFPS(60);

    while (RunStateMachine(GetFrameTime())) {}

    CloseWindow();
    return 0;
}
