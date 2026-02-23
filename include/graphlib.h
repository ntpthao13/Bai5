#ifndef GRAPHLIB_H
#define GRAPHLIB_H

void clear_screen();
void move_cursor(int x, int y);
void set_color(int color);

void draw_line(int x1, int y1, int x2, int y2, char c);
void draw_rectangle(int x, int y, int width, int height, char c);
void draw_circle(int xc, int yc, int radius, char c);

#endif