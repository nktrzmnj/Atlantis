
#ifndef GAMELOGIC_H
#define GAMELOGIC_H

#include "game_object.h"

#define WIN_W (640)
#define WIN_H (480)

#define MAX_X (WIN_W-1)
#define MAX_Y (WIN_H-1)
#define MIN_X (0)
#define MIN_Y (0)

#define SHIP_X (0.0f)
#define SHIP_Y (100.0f)
#define SHIP_W (100.0f)
#define SHIP_H (50.0f)
#define SHIP_SPEED_X (300.0f)

#define MISSLE_X (319.0f)
#define MISSLE_Y (479.0f)
#define MISSLE_W (3.0f)
#define MISSLE_H (20.0f)
#define MISSLE_SPEED_Y (1000.0f)

#define BASE_X (300.0f)
#define BASE_Y (469.0f)
#define BASE_W (40.0f)
#define BASE_H (10.0f)

#define LASER_W (5.0f)

typedef struct {
    GameObject enemy;
    GameObject missile;
    GameObject base;
    GameObject laser;
    int is_running;
} GameState;


GameObject Game_GetEnemy(GameState* game);
GameObject Game_GetLaser(GameState* game);
GameObject Game_GetMissile(GameState* game);
GameObject Game_GetBase(GameState* game);

void Game_Init(GameState* game);

void Game_Update(float dt, GameState* game);

void Game_Quit(GameState* game);

void Game_Restart(GameState* game);

int Game_IsRunning(GameState* game);

int Game_CheckMissileCollisions(const GameState* game);

void Game_MissileCollisions(GameState* game);

int Game_CheckLaserCollisions(const GameState* game);

void Game_LaserCollisions(GameState* game);

#endif