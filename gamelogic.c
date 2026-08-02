#include "gamelogic.h"

static GameObject enemy;
static GameObject missle;
static GameObject base;
static GameObject laser;
static int is_running = 1;

int Game_IsRunning(void)
{
    return is_running;
}

void Game_Quit(void)
{
    is_running = 0;
}

void Game_Restart(void)
{
   Game_Init();
}

void Game_Init(void)
{
    enemy.x = SHIP_X;
    enemy.y = SHIP_Y;
    enemy.width = SHIP_W;
    enemy.height = SHIP_H;
    enemy.vx = SHIP_SPEED_X;
    enemy.status = 1;

    missle.x = MISSLE_X;
    missle.y = MISSLE_Y;
    missle.width = MISSLE_W;
    missle.height = MISSLE_H;
    missle.vy = MISSLE_SPEED_Y;
    missle.status = 0;

    base.x = BASE_X;
    base.y = BASE_Y;
    base.width = BASE_W;
    base.height = BASE_H;
    base.status = 1;

    laser.x = SHIP_X;
    laser.y = (SHIP_Y + SHIP_H);
    laser.width = LASER_W;
    laser.height = (MAX_Y - (SHIP_Y + SHIP_H));
    laser.vx = SHIP_SPEED_X;
    laser.status = 1;
}

GameObject Game_GetEnemy(void)
{
    return enemy;
}

GameObject Game_GetLaser(void)
{
    return laser;
}

GameObject Game_GetMissle(void)
{
    return missle;
}

GameObject Game_GetBase(void)
{
    return base;
}

int Game_Update(float dt, int missle_status, int base_status)
{
    if(enemy.status){
        enemy.x += enemy.vx * dt;
        laser.x += laser.vx * dt;
    }
    if(enemy.x > MAX_X){
        enemy.x = -SHIP_W;
        laser.x = -SHIP_W;
    }

    if(missle_status && base_status){
        missle.y -= missle.vy * dt;
        missle.status = 1;

        if((missle.y + missle.height) < MIN_Y){
            missle_status = 0;
            missle.status = 0;
            missle.y = MISSLE_Y;
        }
    }

    return missle_status;
}

int Game_CheckMissleCollisions(GameObject enemy, GameObject missle)
{
    if(!enemy.status || !missle.status){
        return 0;
    }

    return (enemy.x < missle.x + missle.width &&
            enemy.x + enemy.width > missle.x &&
            enemy.y < missle.y + missle.height &&
            enemy.y + enemy.height > missle.y);
}

void Game_MissleCollisions(void)
{
    missle.y = MISSLE_Y;
    missle.status = 0;

    enemy.x = -SHIP_W;
    enemy.status = 1;
    //enemy.status = 0;

    laser.x = -SHIP_W;
    laser.status = 1;
    //laser.status = 0;
}

int Game_CheckLaserCollisions(GameObject laser, GameObject base)
{
    if(!laser.status || !base.status){
        return 0;
    }

    return (base.x < laser.x + laser.width &&
            base.x + base.width > laser.x &&
            base.y < laser.y + laser.height &&
            base.y + base.height > laser.y);
}

void Game_LaserCollisions(void)
{
    base.status = 0;
    missle.status = 0;
}