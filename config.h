#ifndef CONFIG_H
#define CONFIG_H

#include <stdint.h>

#define SCREEN_W (640)
#define SCREEN_H (480)

#define FP_SHIFT (16)
#define FP_SCALE (1 << FP_SHIFT)

#define GAME_DT_FP (FP_SCALE / 100)

#define INT2FP(x) ((x) << FP_SHIFT)
#define FP2INT(x) ((x) >> FP_SHIFT)
#define FLOAT2FP(x) ((int32_t)((x) * FP_SCALE))
#define FP_MUL(a, b) (int32_t)(((int64_t)(a) * (b)) >> FP_SHIFT)

#define SHIP_W_PX (SCREEN_W * 100/640)
#define SHIP_H_PX (SCREEN_H * 50/480)
#define MISSILE_W_PX (SCREEN_W * 3/640 > 0 ? SCREEN_W * 3/640 : 1)
#define MISSILE_H_PX (SCREEN_H * 20/480)
#define BASE_W_PX (SCREEN_W * 40/640)
#define BASE_H_PX (SCREEN_H * 10/480)
#define LASER_W_PX (SCREEN_W * 5/640 > 0 ? SCREEN_W * 5/640 : 1)

#define MAX_X INT2FP(SCREEN_W - 1)
#define MAX_Y INT2FP(SCREEN_H - 1)
#define MIN_X INT2FP(0)
#define MIN_Y INT2FP(0)

#define SHIP_W INT2FP(SHIP_W_PX)
#define SHIP_H INT2FP(SHIP_H_PX)
#define MISSILE_W INT2FP(MISSILE_W_PX)
#define MISSILE_H INT2FP(MISSILE_H_PX)
#define BASE_W INT2FP(BASE_W_PX)
#define BASE_H INT2FP(BASE_H_PX)
#define LASER_W INT2FP(LASER_W_PX)

#define SHIP_START_X INT2FP(0)
#define SHIP_START_Y INT2FP(SCREEN_H * 100/480)

#define MISSILE_START_X INT2FP(SCREEN_W / 2)
#define MISSILE_START_Y INT2FP(SCREEN_H - 1)

#define BASE_START_X INT2FP(SCREEN_W / 2 - BASE_W_PX / 2)
#define BASE_START_Y INT2FP(SCREEN_H - BASE_H_PX)

#define SHIP_SPEED_X FLOAT2FP(300.0f)
#define MISSILE_SPEED_Y FLOAT2FP(1000.0f)

#endif