#ifndef VIEW_H
#define VIEW_H

#include "types.h"

typedef struct {
    double x, y;
    double target_x, target_y;
    double animation_state;
    bool animation_running;
    double speed_x, speed_y;
} Camera;

typedef struct {
    U32 w, h;
} TerminalSize;

typedef struct {
    bool dragging;
    int x, y;
} Mouse;

typedef struct {
    bool changed;
    Camera camera;
    Mouse mouse;
    TerminalSize terminal_size;
    bool locked_in;
    U16 panel_x, panel_y;
} View;

void init_view(View *view);

#endif
