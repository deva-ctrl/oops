// msoftcon.h
// declarations for Lafore's console graphics functions

#pragma once

#include <windows.h>   // For HANDLE
#include <math.h>      // For cos(), fabs(), etc.
#include <iostream>    // For std::cout

enum color {
    cBLACK, cBLUE, cGREEN, cCYAN,
    cRED, cMAGENTA, cBROWN, cLIGHT_GRAY,
    cDARK_GRAY, cLIGHT_BLUE, cLIGHT_GREEN, cLIGHT_CYAN,
    cLIGHT_RED, cLIGHT_MAGENTA, cYELLOW, cWHITE
};

enum fstyle {
    SOLID_FILL, DARK_FILL, MEDIUM_FILL,
    LIGHT_FILL, X_FILL, O_FILL
};

void init_graphics();
void set_color(color foreground, color background = cBLACK);
void set_cursor_pos(int x, int y);
void clear_screen();
void wait(int milliseconds);
void clear_line();
void draw_rectangle(int left, int top, int right, int bottom);
void draw_circle(int xC, int yC, int radius);
void draw_line(int x1, int y1, int x2, int y2);
void draw_pyramid(int x1, int y1, int height);
void set_fill_style(fstyle fs);
