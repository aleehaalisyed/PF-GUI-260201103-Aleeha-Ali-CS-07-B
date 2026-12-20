
#include "raylib.h"

const int SIZE = 24;
const int CELL = 20;

// 0 = Background
// 1 = Black
// 2 = Pink
// 3 = Purple
// 4 = Blue
// 5 = Yellow
// 6 = White
// 7 = Orange
// 8 = Green

int art[SIZE][SIZE] = {
    {0,0,0,0,0,0,0,0,0,0,0,5,5,0,0,0,0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,0,0,5,5,5,5,0,0,0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,0,0,5,0,0,5,0,0,0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,0,1,1,0,0,1,1,0,0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,1,2,2,1,1,2,2,1,0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,1,2,2,2,1,1,2,2,2,1,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,1,2,2,3,2,1,1,2,3,2,2,1,0,0,0,0,0,0},
    {0,0,0,0,0,1,2,2,3,3,2,1,1,2,3,3,2,2,1,0,0,0,0,0},
    {0,0,0,0,1,2,2,3,3,3,2,1,1,2,3,3,3,2,2,1,0,0,0,0},
    {0,0,0,1,2,2,3,3,3,2,2,1,1,2,2,3,3,3,2,2,1,0,0,0},
    {0,0,1,2,2,3,3,3,2,2,2,1,1,2,2,2,3,3,3,2,2,1,0,0},
    {0,1,2,2,3,3,3,2,2,2,1,1,1,1,2,2,2,3,3,3,2,2,1,0},
    {0,1,2,2,3,3,2,2,2,1,1,1,1,1,1,2,2,2,3,3,2,2,1,0},
    {0,0,1,2,2,3,2,2,1,1,1,1,1,1,1,1,2,2,3,2,2,1,0,0},
    {0,0,0,1,2,2,2,1,1,1,1,1,1,1,1,1,1,2,2,2,1,0,0,0},
    {0,0,0,0,1,2,2,1,1,1,1,1,1,1,1,1,1,2,2,1,0,0,0,0},
    {0,0,0,0,0,1,2,1,1,1,1,1,1,1,1,1,1,2,1,0,0,0,0,0},
    {0,0,0,0,0,0,1,1,1,1,1,1,1,1,1,1,1,1,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,1,1,1,1,1,1,1,1,1,1,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,1,1,1,1,1,1,1,1,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,0,1,1,1,1,1,1,0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,0,0,1,1,1,1,0,0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,0,0,0,1,1,0,0,0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0}

};

// Select color according to number
Color getColor(int code)
{
    switch(code)
    {
        case 0: return DARKBLUE;
        case 1: return BLACK;
        case 2: return PINK;
        case 3: return PURPLE;
        case 4: return SKYBLUE;
        case 5: return YELLOW;
        case 6: return WHITE;
        case 7: return ORANGE;
        case 8: return GREEN;
        default: return DARKBLUE;
    }
}

int main()
{
    InitWindow(1000, 750, "Cute Butterfly Pixel Gallery");
    SetTargetFPS(60);

    while(!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(DARKBLUE);

        DrawText("CUTE BUTTERFLY GALLERY", 280, 40, 30, WHITE);

        // Draw butterfly grid
        for(int i = 0; i < SIZE; i++)
        {
            for(int j = 0; j < SIZE; j++)
            {
                DrawRectangle(
                    260 + j * CELL,
                    130 + i * CELL,
                    CELL,
                    CELL,
                    getColor(art[i][j])
                );

                DrawRectangleLines(
                    260 + j * CELL,
                    130 + i * CELL,
                    CELL,
                    CELL,
                    GRAY
                );
            }
        }

        EndDrawing();
    }

    CloseWindow();
    return 0;
}
