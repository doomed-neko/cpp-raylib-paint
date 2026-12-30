#include <algorithm>
#include <raylib.h>
#include <vector>
// #include <iostream>
using namespace std;

#define WINDOW_WIDTH 800
#define WINDOW_HEIGHT 600

struct PointData{
  public:
    float x,y,radius;
    Color color;
};

int main() {
  InitWindow(WINDOW_WIDTH, WINDOW_HEIGHT, "Painting");
  SetTargetFPS(60);
  float radius = 5;
  Vector2 mouse_pos = GetMousePosition();
  Color color = GREEN;
  vector<PointData> points;
  while (!WindowShouldClose()) {
    mouse_pos = GetMousePosition();
    if (IsKeyDown(KEY_Q)) break;
    if (IsKeyDown(KEY_LEFT_BRACKET)) radius = max(radius-0.5, 1.);
    if (IsKeyDown(KEY_RIGHT_BRACKET)) radius = max(radius+0.5, 1.);
    if (IsKeyDown(KEY_ONE)) color = RED;
    if (IsKeyDown(KEY_TWO)) color = GREEN;
    if (IsKeyDown(KEY_THREE)) color = BLUE;
    if (IsKeyDown(KEY_E)) color = BLACK;
    if (IsMouseButtonDown(MOUSE_LEFT_BUTTON))
      points.push_back({mouse_pos.x, mouse_pos.y, radius, color});

    BeginDrawing();
    ClearBackground(BLACK);
    for (PointData vec : points) DrawCircle(vec.x, vec.y, vec.radius, vec.color);
    DrawCircleLines(mouse_pos.x, mouse_pos.y, radius, color);
    EndDrawing();
  }
  CloseWindow();
  return 0;
}
