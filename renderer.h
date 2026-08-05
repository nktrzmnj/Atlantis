#ifndef RENDERER_H
#define RENDERER_H

#include "config.h"
#include "game_object.h"

typedef enum {
    ACTION_NONE = 0,
    ACTION_SHOOT,
    ACTION_RESTART,
    ACTION_QUIT
} GameAction;

GameAction Render_GetAction(void);

typedef struct {
    GameObject prev_enemy;
    GameObject prev_missile;
    GameObject prev_base;
    GameObject prev_laser;
} RenderState;

void Render_InitState(RenderState* rstate, 
                    const GameObject* enemy, 
                    const GameObject* missile,
                    const GameObject* base,
                    const GameObject* laser
                );

void Render_DrawFrame(RenderState* rstate, 
                    const GameObject* enemy, 
                    const GameObject* missile,
                    const GameObject* base,
                    const GameObject* laser
                );

void Render_Init(void);

void Render_DrawShip(const GameObject* enemy);

void Render_DrawLaser(const GameObject* laser);

void Render_DrawMissile(const GameObject* missile);

void Render_DrawBase(const GameObject* base);

void Render_GameOver(int status);

void Render_Clear(void);

void Render_Update(void);

void Render_Sleep(unsigned int msec);

#endif