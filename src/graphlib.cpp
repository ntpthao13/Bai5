#include <iostream>
#include <cmath>
#include "graphlib.h"

using namespace std;

// Xóa màn hình
void clear_screen() {
    cout << "\033[2J\033[1;1H";
}

// Di chuyển con trỏ
void move_cursor(int x, int y) {
    cout << "\033[" << y << ";" << x << "H";
}

// Đặt màu chữ (30-37)
void set_color(int color) {
    cout << "\033[" << color << "m";
}

// Bresenham line
void draw_line(int x1, int y1, int x2, int y2, char c) {
    int dx = abs(x2 - x1);
    int dy = abs(y2 - y1);
    int sx = (x1 < x2) ? 1 : -1;
    int sy = (y1 < y2) ? 1 : -1;
    int err = dx - dy;

    while (true) {
        move_cursor(x1, y1);
        cout << c;

        if (x1 == x2 && y1 == y2)
            break;

        int e2 = 2 * err;
        if (e2 > -dy) {
            err -= dy;
            x1 += sx;
        }
        if (e2 < dx) {
            err += dx;
            y1 += sy;
        }
    }
}

// Rectangle
void draw_rectangle(int x, int y, int width, int height, char c) {
    draw_line(x, y, x + width, y, c);
    draw_line(x, y, x, y + height, c);
    draw_line(x + width, y, x + width, y + height, c);
    draw_line(x, y + height, x + width, y + height, c);
}

// Bresenham circle
void draw_circle(int xc, int yc, int r, char c) {
    int x = 0;
    int y = r;
    int d = 3 - 2 * r;

    while (y >= x) {
        move_cursor(xc + x, yc + y); cout << c;
        move_cursor(xc - x, yc + y); cout << c;
        move_cursor(xc + x, yc - y); cout << c;
        move_cursor(xc - x, yc - y); cout << c;
        move_cursor(xc + y, yc + x); cout << c;
        move_cursor(xc - y, yc + x); cout << c;
        move_cursor(xc + y, yc - x); cout << c;
        move_cursor(xc - y, yc - x); cout << c;

        x++;

        if (d > 0) {
            y--;
            d = d + 4 * (x - y) + 10;
        } else {
            d = d + 4 * x + 6;
        }
    }
}