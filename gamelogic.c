#include "gamelogic.h"

int Game_IsRunning(GameState* game)
{
    return game->is_running;
}

void Game_Quit(GameState* game)
{
    game->is_running = 0;
}

void Game_Restart(GameState* game)
{
   Game_Init(game);
}

void Game_Init(GameState* game)
{
    game->enemy.x = SHIP_X;
    game->enemy.y = SHIP_Y;
    game->enemy.width = SHIP_W;
    game->enemy.height = SHIP_H;
    game->enemy.vx = SHIP_SPEED_X;
    game->enemy.status = 1;

    game->missile.x = MISSLE_X;
    game->missile.y = MISSLE_Y;
    game->missile.width = MISSLE_W;
    game->missile.height = MISSLE_H;
    game->missile.vy = MISSLE_SPEED_Y;
    game->missile.status = 0;

    game->base.x = BASE_X;
    game->base.y = BASE_Y;
    game->base.width = BASE_W;
    game->base.height = BASE_H;
    game->base.status = 1;

    game->laser.x = SHIP_X;
    game->laser.y = (SHIP_Y + SHIP_H);
    game->laser.width = LASER_W;
    game->laser.height = (MAX_Y - (SHIP_Y + SHIP_H));
    game->laser.vx = SHIP_SPEED_X;
    game->laser.status = 1;
}

GameObject Game_GetEnemy(GameState* game)
{
    return game->enemy;
}

GameObject Game_GetLaser(GameState* game)
{
    return game->laser;
}

GameObject Game_GetMissile(GameState* game)
{
    return game->missile;
}

GameObject Game_GetBase(GameState* game)
{
    return game->base;
}

void Game_Update(float dt, GameState* game)
{
    if(game->enemy.status){
        game->enemy.x += game->enemy.vx * dt;
        game->laser.x += game->laser.vx * dt;
    }
    if(game->enemy.x > MAX_X){
        game->enemy.x = -SHIP_W;
        game->laser.x = -SHIP_W;
    }

    if(game->missile.status && game->base.status){
        game->missile.y -= game->missile.vy * dt;
        game->missile.status = 1;

        if((game->missile.y + game->missile.height) < MIN_Y){
            game->missile.status = 0;
            game->missile.y = MISSLE_Y;
        }
    }
}

int Game_CheckMissileCollisions(const GameState* game)
{
    if(!game->enemy.status || !game->missile.status){
        return 0;
    }

    return (game->enemy.x < game->missile.x + game->missile.width &&
            game->enemy.x + game->enemy.width > game->missile.x &&
            game->enemy.y < game->missile.y + game->missile.height &&
            game->enemy.y + game->enemy.height > game->missile.y);
}

void Game_MissileCollisions(GameState* game)
{
    game->missile.y = MISSLE_Y;
    game->missile.status = 0;

    game->enemy.x = -SHIP_W;
    game->enemy.status = 1;

    game->laser.x = -SHIP_W;
    game->laser.status = 1;
}

int Game_CheckLaserCollisions(const GameState* game)
{
    if(!game->laser.status || !game->base.status){
        return 0;
    }

    return (game->base.x < game->laser.x + game->laser.width &&
            game->base.x + game->base.width > game->laser.x &&
            game->base.y < game->laser.y + game->laser.height &&
            game->base.y + game->base.height > game->laser.y);
}

void Game_LaserCollisions(GameState* game)
{
    game->base.status = 0;
    game->missile.status = 0;
}