#include "raylib.h"
#include <stdlib.h>
#include <time.h>
typedef struct {
    float x;
    float y;
} Point;

int main(){
    srand(time(NULL));

    InitWindow(800, 600, "SIERPINSKI TRIANGLE");
    SetTargetFPS(180);

    Point triangle[3] = {
        {400, 100},
        {100, 500},
        {700, 500}
    };

    Point p = { rand() % 800, rand() % 600};

    BeginDrawing();
    ClearBackground(WHITE);
    EndDrawing();

    while (!WindowShouldClose()) {
        BeginDrawing();

        for(int i = 0; i <50; i++){

            int target = rand() % 3;
            p.x = (p.x + triangle[target].x) / 2.0f;
            p.y = (p.y + triangle[target].y) / 2.0f;

            DrawPixel(p.x, p.y, BLACK);

        }

    }
    CloseWindow();
    return 0;

}
