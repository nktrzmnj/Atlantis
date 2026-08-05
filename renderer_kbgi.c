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

void Render_Init(void)
{
    K_kbgi();
    K_OpenWindow(0, "Atlantis");
    K_MoveWindow(0, 350, 150);
    K_SetAutorefresh(0, 0);
    K_ClearKeys(0);
}

void Render_DrawShip(const GameObject* enemy)
{
    if(enemy->status){
        K_SetDrawColor(0, KBGI_YELLOW);
        K_SetFillColor(0, KBGI_YELLOW);

        int x = FP2INT(enemy->x);
        int y = FP2INT(enemy->y);
        int w = FP2INT(enemy->width);
        int h = FP2INT(enemy->height);

        K_Rectangle(0, x, y, x + w, y + h);
    }
}

void Render_DrawLaser(const GameObject* laser)
{
    if(laser->status){
        K_SetDrawColor(0, KBGI_BLUE);
        K_SetFillColor(0, KBGI_BLUE);

        int x = FP2INT(laser->x);
        int y = FP2INT(laser->y);
        int w = FP2INT(laser->width);
        int h = FP2INT(laser->height);

        K_Rectangle(0, x, y, x + w, y + h);
    }
}

void Render_DrawMissile(const GameObject* missile)
{
    if(missile->status){

        K_SetDrawColor(0, KBGI_RED);
        K_SetFillColor(0, KBGI_RED);
        
        int x = FP2INT(missile->x);
        int y = FP2INT(missile->y);
        int w = FP2INT(missile->width);
        int h = FP2INT(missile->height);

        K_Rectangle(0, x, y, x + w, y + h);
    }
}

void Render_DrawBase(const GameObject* base)
{
    if(base->status){
        K_SetDrawColor(0, KBGI_WHITE);
        K_SetFillColor(0, KBGI_WHITE);
        
        int x = FP2INT(base->x);
        int y = FP2INT(base->y);
        int w = FP2INT(base->width);
        int h = FP2INT(base->height);

        K_Rectangle(0, x, y, x + w, y + h);
    }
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