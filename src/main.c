#include "terminal.h"

int main(void){
    terminal_init();
    int input, i = 0;
    while((input = getch()) && input != 'q'){
        draw('&', 5 + i, 5 + i);
        i++;
    }
    terminal_exit();
    return 0;
}
