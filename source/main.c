#include <stdio.h>
#include <termios.h>
#include <unistd.h>

#define WIDTH 20
#define HEIGHT 10

int main(void) {
    // Spielfeld erstellen (2D Array)
    int Spielfeld[HEIGHT][WIDTH];

    // Alle Felder auf 0 setzen
    for (int y = 0; y < HEIGHT; y++) {
        for (int x = 0; x < WIDTH; x++) {
            Spielfeld[y][x] = 0;
        }
    }

    // Schlange positionieren
    int snakeX[] = {5, 4, 3}; // X-Koordinaten der Schlange
    int snakeY[] = {5, 5, 5}; // Y-Koordinaten der Schlange
    int snakeLength = sizeof(snakeX) / sizeof(snakeX[0]);

    // Schlange auf dem Spielfeld platzieren
    for (int i = 0; i < snakeLength; i++) {
        Spielfeld[snakeY[i]][snakeX[i]] = i == 0 ? 2 : 1;
    }

    // Spielfeld anzeigen
    for (int y = 0; y < HEIGHT; y++) {
        for (int x = 0; x < WIDTH; x++) {
            if (Spielfeld[y][x] == 2) {
                printf("> "); // Kopf der Schlange
            } else if (Spielfeld[y][x] == 1) {
                printf("o "); // Körper der Schlange
            } else {
                printf(". "); // Leeres Feld
            }
        }
        printf("\n");
    }

    return 0;
}

