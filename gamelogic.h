#ifndef GAMELOGIC_H
#define GAMELOGIC_H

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
    float x, y;
    float vx, vy;
    int width, height;
    int status;
} GameObject;

GameObject Game_GetEnemy(void);
GameObject Game_GetLaser(void);
GameObject Game_GetMissle(void);
GameObject Game_GetBase(void);

void Game_Init(void);

void Game_Update(float dt, int missle_status, int base_status);

void Game_Quit(void);

void Game_Restart(void);

int Game_IsRunning(void);

int Game_CheckMissleCollisions(const GameObject *enemy, const GameObject *missle);

void Game_MissleCollisions(void);

int Game_CheckLaserCollisions(const GameObject *laser, const GameObject *base);

void Game_LaserCollisions(void);

#endif