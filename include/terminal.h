#ifndef TERMINAL_H
#define TERMINAL_H

#include <ncurses.h>

typedef struct {
    WINDOW* win;
    int width;
    int height;
} Terminal;

void terminal_init(void);

void terminal_exit(void);

void draw(char inst, int x, int y);

#endif
