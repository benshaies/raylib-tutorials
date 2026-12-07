#include <raylib.h>
#include <stdio.h>

const int screenWidth = 1000;
const int screenHeight = 1000;

#define TILESIZE 16
#define DRAW_TILESIZE 100
#define TILESET_WIDTH 8
#define TILESET_HEIGHT 8


Texture2D tileset;

int tileMap[10][10] = {
  0,0,0,0,0,0,0,0,0,0,
  0,-1,-1,-1,-1,-1,-1,-1,-1,0,
  0,-1,-1,-1,-1,-1,-1,-1,-1,0,
  0,-1,-1,1,1,1,1,-1,-1,0,
  0,-1,-1,-1,-1,-1,-1,-1,-1,0,
  0,-1,-1,-1,-1,-1,-1,-1,-1,0,
  0,-1,-1,1,-1,-1,1,-1,-1,0,
  0,-1,-1,-1,-1,-1,-1,-1,-1,0,
  0,-1,-1,-1,-1,-1,-1,-1,-1,0,
  0,0,0,0,0,0,0,0,0,0,
};

void init(){
  InitWindow(screenWidth, screenHeight, "tilemap");
  SetTargetFPS(60);

  tileset = LoadTexture("../levelTileset.png");
}

void draw(){

  BeginDrawing();

  ClearBackground(RAYWHITE);

  for(int y = 0; y < 10; y++){
    for(int x = 0; x < 10; x++){

      int tile = tileMap[y][x];
      if(tile < 0){
        continue;
      }

      Rectangle sourceRec = {
        (tile % TILESET_WIDTH) * TILESIZE,
        (tile / TILESET_HEIGHT) * TILESIZE,
        TILESIZE,
        TILESIZE,
      };

      DrawTexturePro(tileset, sourceRec, (Rectangle){x * DRAW_TILESIZE, y * DRAW_TILESIZE, DRAW_TILESIZE, DRAW_TILESIZE}, (Vector2){0,0}, 0.0f, WHITE);

    }
  }

  EndDrawing();

}

int main(){
  init();
  while(!WindowShouldClose()){
   draw();
  }
  
  return 0;
}
