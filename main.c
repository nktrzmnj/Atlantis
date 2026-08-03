#include "renderer.h"
#include "gamelogic.h"
#include <stdio.h>

int main()
{
    Render_Init();
    Game_Init();

    float dt = 0.016f;

    while(Game_IsRunning()){
        Render_Clear();

        GameAction action = Render_GetAction();

        if(action == ACTION_QUIT){
            Game_Quit();
        }

        GameObject enemy = Game_GetEnemy();
        GameObject laser = Game_GetLaser();
        GameObject missle = Game_GetMissle();
        GameObject base = Game_GetBase();

        if(base.status && !missle.status && action == ACTION_SHOOT){
            missle.status = 1;
        }

        if(base.status){
            Game_Update(dt, missle.status, base.status);
        }

        if(Game_CheckMissleCollisions(&enemy, &missle)){
            Game_MissleCollisions();
        }
        if(Game_CheckLaserCollisions(&laser, &base)){
            Game_LaserCollisions();
        }

        Render_DrawMissle(missle.x, missle.y, missle.width, missle.height, missle.status);
        Render_DrawLaser(laser.x, laser.y, laser.width, laser.height, laser.status);
        Render_DrawShip(enemy.x, enemy.y, enemy.width, enemy.height, enemy.status);
        Render_DrawBase(base.x, base.y, base.width, base.height, base.status);

        Render_GameOver(base.status);
        if(!base.status && action == ACTION_RESTART){
            Game_Restart();
        }

        Render_Update();
        Render_Sleep(13);
    }

    return 0;
}
