#include <iostream>
#include "graphlib.h"

using namespace std;

int main() {
    clear_screen();
    set_color(32); // xanh lá

    draw_rectangle(10, 5, 30, 10, '#');
    draw_circle(25, 10, 5, '*');
    draw_line(5, 20, 60, 20, '=');

    move_cursor(1, 25);
    set_color(0); // reset màu

    return 0;
}