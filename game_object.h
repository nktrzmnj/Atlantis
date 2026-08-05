#ifndef GAME_OBJECT_H
#define GAME_OBJECT_H

#include <stdint.h>

typedef struct {
    int32_t x, y;
    int32_t vx, vy;
    int32_t width, height;
    int status;
} GameObject;

#endif