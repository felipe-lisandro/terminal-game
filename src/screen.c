#include "screen.h"

static Screen *stack;
static int top = 0;

void push(Screen *s){
    if(top >= 4 || top < 0) return;
    stack[++top] = s;
    if(stack[top]->init)   stack[top]->init();
    if(stack[top]->render) stack[top]->render();
}

void pop(void){
    if(top < 0) return;
    if(stack[top]->exit) stack[top]->exit();
    top--;
}

void init(void){
    if(stack[top]->init) stack[top]->init();
}

void exit(void){
    if(stack[top]->exit) stack[top]->exit();
}

void input(void){
    if(stack[top]->input) stack[top]->input();
}

void render(void){
    if(stack[top]->render) stack[top]->render();
}
