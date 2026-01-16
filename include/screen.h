#ifndef SCREEN_H
#define SCREEN_H

typedef struct Screen Screen;

struct Screen {
    void (*init)(void);
    void (*exit)(void);
    void (*render)(void);
    void (*input)(void);
};

void push(Screen *s);

void pop(void);

void init(void);

void exit(void);

void input(int key);

void render(void);

#endif
