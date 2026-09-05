#include "view.h"

void init_view(View *view) {
    view->mouse.dragging = false;
    view->panel_x = 0;
    view->panel_y = 0;
    view->locked_in = false;
    view->camera.x = -10.0f;
    view->camera.y = -5.0f;
    view->camera.speed_x = 0.0f;
    view->camera.speed_y = 0.0f;
}