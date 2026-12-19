#include "raylib.h"

int	main(void)
{
	InitWindow(300, 300, "Test");
	while (!WindowShouldClose())
	{
		BeginDrawing();
			ClearBackground(RAYWHITE);
			DrawText("Congrats! You created your first window!", 100, 100, 20, RED);
		EndDrawing();
	}
	CloseWindow();
	return (0);
}
