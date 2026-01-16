#include "terminal.h"

static Terminal t;

void terminal_init(void){
    // ncurses setup
    initscr();
    cbreak();
    noecho();
    keypad(stdscr, TRUE);
    curs_set(0);
    refresh();
    // initial window setup
    t.win = newwin(LINES, COLS, 0, 0);
    box(t.win, 0, 0);
    wrefresh(t.win);
}

void terminal_exit(void){
    delwin(t.win);
    endwin();
}

void draw(char inst, int x, int y){
    mvaddch(y, x, inst);
    wrefresh(t.win);
}
