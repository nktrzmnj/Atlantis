#include "renderer.h"
#include "gamelogic.h"
#include <stdio.h>

int main()
{
    GameState game;

    Render_Init();
    Game_Init(&game);

    float dt = 0.016f;

    while(game.is_running){
        Render_Clear();

        GameAction action = Render_GetAction();

        if(action == ACTION_QUIT){
            Game_Quit(&game);
        }

        if(game.base.status && !game.missile.status && action == ACTION_SHOOT){
            game.missile.status = 1;
        }

        if(game.base.status){
            Game_Update(dt, &game);
        }

        if(Game_CheckMissileCollisions(&game)){
            Game_MissileCollisions(&game);
        }
        if(Game_CheckLaserCollisions(&game)){
            Game_LaserCollisions(&game);
        }

        Render_DrawMissile(&game.missile);
        Render_DrawLaser(&game.laser);
        Render_DrawShip(&game.enemy);
        Render_DrawBase(&game.base);

        Render_GameOver(game.base.status);
        if(!game.base.status && action == ACTION_RESTART){
            Game_Restart(&game);
        }

        Render_Update();
        Render_Sleep(13);
    }

    return 0;
}
