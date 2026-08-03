#ifndef GAME_OBJECT_H
#define GAME_OBJECT_H

#include <stdint.h>

typedef struct {
    float x, y;
    float vx, vy;
    int width, height;
    int status;
} GameObject;

#endif