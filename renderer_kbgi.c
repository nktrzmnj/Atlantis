#include "kbgi_files/kbgi_lib.h"
#include "renderer.h"

GameAction Render_GetAction(void)
{
    int key = K_ReadKey(0);

    switch(key){
        case 27: return ACTION_QUIT;
        case 32: return ACTION_SHOOT;
        case 13: return ACTION_RESTART;
        default: return ACTION_NONE;
    }
}

static void DrawObject(const GameObject* obj, int color)
{
    if(obj->status){
        K_SetFillColor(0, color);
        K_SetDrawColor(0, color);

        int x = FP2INT(obj->x);
        int y = FP2INT(obj->y);
        int w = FP2INT(obj->width);
        int h = FP2INT(obj->height);

        K_Rectangle(0, x, y, x + w, y + h);
    }
}

void Render_Init(void)
{
    K_kbgi();
    K_OpenWindow(0, "Atlantis");
    K_MoveWindow(0, 350, 150);
    K_SetAutorefresh(0, 0);
    K_ClearKeys(0);
}

void Render_InitState(RenderState* rstate, 
                    const GameObject* enemy, 
                    const GameObject* missile,
                    const GameObject* base,
                    const GameObject* laser
                )
{
    rstate->prev_enemy = *enemy;
    rstate->prev_missile = *missile;
    rstate->prev_base = *base;
    rstate->prev_laser = *laser;
}

void Render_DrawFrame(RenderState* rstate, 
                    const GameObject* enemy, 
                    const GameObject* missile,
                    const GameObject* base,
                    const GameObject* laser
                )
{
    DrawObject(&rstate->prev_enemy, KBGI_BLACK);
    DrawObject(&rstate->prev_missile, KBGI_BLACK);
    DrawObject(&rstate->prev_laser, KBGI_BLACK);

    DrawObject(enemy, KBGI_YELLOW);
    DrawObject(missile, KBGI_RED);
    DrawObject(laser, KBGI_BLUE);
    DrawObject(base, KBGI_WHITE);

    rstate->prev_enemy = *enemy;
    rstate->prev_missile = *missile;
    rstate->prev_base = *base;
    rstate->prev_laser = *laser;
}

void Render_GameOver(int status)
{
    if(!status){
        K_Clear(0, KBGI_BLACK);
        K_Text(0, 10, 30, "GAME OVER", 9);
        K_Text(0, 10, 50, "PRESS ENTER TO TRY AGAIN", 29);
    }
}

void Render_Clear(void)
{
    K_Clear(0, KBGI_BLACK);
}

void Render_Update(void)
{
    K_Refresh(0);
}

void Render_Sleep(unsigned int msec)
{
    K_Wait(msec);
}