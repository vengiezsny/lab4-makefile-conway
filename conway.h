#ifndef CONWAY_H
#define CONWAY_H

#define WIDTH 10
#define HEIGHT 10
#define ALIVE 'O'
#define DEAD '.'

int count_alive(char field[HEIGHT][WIDTH], int x, int y);
void evolve(char field[HEIGHT][WIDTH]);

#endif
