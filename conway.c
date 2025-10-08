#include "conway.h"

int count_alive(char field[HEIGHT][WIDTH], int x, int y) {
    int count = 0;
    for (int i = -1; i <= 1; i++) {
        for (int j = -1; j <= 1; j++) {
            if (i == 0 && j == 0) continue;
            int nx = x + i;
            int ny = y + j;
            if (nx >= 0 && nx < HEIGHT && ny >= 0 && ny < WIDTH && field[nx][ny] == ALIVE)
                count++;
        }
    }
    return count;
}

void evolve(char field[HEIGHT][WIDTH]) {
    char new_field[HEIGHT][WIDTH];
    for (int i = 0; i < HEIGHT; i++) {
        for (int j = 0; j < WIDTH; j++) {
            int alive_neighbors = count_alive(field, i, j);
            if (field[i][j] == ALIVE && (alive_neighbors == 2 || alive_neighbors == 3))
                new_field[i][j] = ALIVE;
            else if (field[i][j] == DEAD && alive_neighbors == 3)
                new_field[i][j] = ALIVE;
            else
                new_field[i][j] = DEAD;
        }
    }
    for (int i = 0; i < HEIGHT; i++)
        for (int j = 0; j < WIDTH; j++)
            field[i][j] = new_field[i][j];
}
