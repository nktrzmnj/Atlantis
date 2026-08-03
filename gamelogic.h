
#ifndef GAMELOGIC_H
#define GAMELOGIC_H

#include "game_object.h"

#define VIRTUAL_W (10000)
#define VIRTUAL_H (10000)

#define MAX_X (VIRTUAL_W-1)
#define MAX_Y (VIRTUAL_H-1)
#define MIN_X (0)
#define MIN_Y (0)

#define SHIP_X (0) // (0/640) * 10000
#define SHIP_Y (2083) // (100/480) * 10000
#define SHIP_W (1562) // (100/640) * 10000
#define SHIP_H (1041) // (50/480) * 10000
#define SHIP_SPEED_X (4687) // (300/640) * 10000

#define MISSLE_X (4984) // (319/640) * 10000
#define MISSLE_Y (9979) // (479/480) * 10000
#define MISSLE_W (47) // (3/640) * 10000
#define MISSLE_H (416) // (20/480) * 10000
#define MISSLE_SPEED_Y (20833) // (1000/480) * 10000

#define BASE_X (4687) // (300/640) * 10000
#define BASE_Y (9770) // (469/480) * 10000
#define BASE_W (625) // (40/640) * 10000
#define BASE_H (208) // (10/480) * 10000

#define LASER_W (78) // (5/640) * 10000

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