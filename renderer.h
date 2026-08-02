#ifndef RENDERER_H
#define RENDERER_H

typedef enum {
    ACTION_NONE = 0,
    ACTION_SHOOT,
    ACTION_RESTART,
    ACTION_QUIT
} GameAction;

GameAction Render_GetAction(void);

void Render_Init(void);

void Render_DrawShip(float x, float y, int width, int height, int status);

void Render_DrawLaser(float x, float y, int width, int height, int status);

void Render_DrawMissle(float x, float y, int width, int height, int status);

void Render_DrawBase(float x, float y, int width, int height, int status);

void Render_GameOver(int status);

void Render_Clear(void);

void Render_Update(void);

void Render_Sleep(unsigned int msec);

#endif