#include "renderer.h"
#include "gamelogic.h"

int main()
{
    GameState game;
    RenderState rstate;

    Render_Init();
    Game_Init(&game);
    Render_InitState(&rstate, &game.enemy, &game.missile, &game.base, &game.laser);

    while(game.is_running){
        GameAction action = Render_GetAction();

        if(action == ACTION_QUIT){
            Game_Quit(&game);
        }

        if(game.base.status && !game.missile.status && action == ACTION_SHOOT){
            game.missile.status = 1;
        }

        if(game.base.status){
            Game_Update(&game);
        }

        if(Game_CheckMissileCollisions(&game)){
            Game_MissileCollisions(&game);
        }
        if(Game_CheckLaserCollisions(&game)){
            Game_LaserCollisions(&game);
        }

        Render_DrawFrame(&rstate, &game.enemy, &game.missile, &game.base, &game.laser);

        Render_GameOver(game.base.status);
        if(!game.base.status && action == ACTION_RESTART){
            Game_Restart(&game);
            Render_Clear();
        }

        Render_Update();
        Render_Sleep(13);
    }

    return 0;
}
