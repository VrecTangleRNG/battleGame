#include <stdio.h>
#include "raylib.h"

int main(void) {
    ChangeDirectory(GetApplicationDirectory());
    InitWindow(960, 540, "Card Battler Game");
    while (true) {}
    CloseWindow();
    return 0;
}
