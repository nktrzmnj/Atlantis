
#ifndef GAMELOGIC_H
#define GAMELOGIC_H

#include "game_object.h"
#include "config.h"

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