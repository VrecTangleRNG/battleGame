#include "raylib.h"
#include "statemachine.h"

int main(void) {
    ChangeDirectory(GetApplicationDirectory());
    InitWindow(960, 540, "Card Battler Game");
    SetTargetFPS(60);

    StartFromState(GPLY);
    while (true) {
        bool isRunning = RunStateMachine(GetFrameTime());
        if (!isRunning) break;
    }

    CloseWindow();
    return 0;
}
