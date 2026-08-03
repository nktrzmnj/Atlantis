#include "kbgi_files/kbgi_lib.h"
#include "renderer.h"
#include <stdio.h>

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
        K_Rectangle(0, (int)enemy->x, (int)enemy->y, (int)(enemy->x + enemy->width), (int)(enemy->y + enemy->height));
    }
}

void Render_DrawLaser(const GameObject* laser)
{
    if(laser->status){
        K_SetDrawColor(0, KBGI_BLUE);
        K_SetFillColor(0, KBGI_BLUE);
        K_Rectangle(0, (int)laser->x, (int)laser->y, (int)(laser->x + laser->width), (int)(laser->y + laser->height));
    }
}

void Render_DrawMissile(const GameObject* missile)
{
    if(missile->status){
        K_SetDrawColor(0, KBGI_RED);
        K_SetFillColor(0, KBGI_RED);
        K_Rectangle(0, (int)missile->x, (int)missile->y, (int)(missile->x + missile->width), (int)(missile->y + missile->height));
    }
}

void Render_DrawBase(const GameObject* base)
{
    if(base->status){
        K_SetDrawColor(0, KBGI_WHITE);
        K_SetFillColor(0, KBGI_WHITE);
        K_Rectangle(0, (int)base->x, (int)base->y, (int)(base->x + base->width), (int)(base->y + base->height));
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