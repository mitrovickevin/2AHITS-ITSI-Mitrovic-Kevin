#include <stdio.h>
#include <stdlib.h>
#include <conio.h>   // Für _kbhit() und _getch() (Tastatur Input)
#include <windows.h> // Für Sleep() und Cursor-Steuerung
#include <time.h>

#define WIDTH 50
#define HEIGHT 10
#define GROUND_Y 8

// Globale Variablen
int dinoY = GROUND_Y;
int isJumping = 0;
int jumpHeight = 0;
int obstacleX = 40;
int score = 0;
int gameOver = 0;

// Hilfsfunktion: Cursor an eine bestimmte Position setzen (verhindert Flackern)
void gotoXY(int x, int y) {
    COORD coord;
    coord.X = x;
    coord.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

// Hilfsfunktion: Cursor unsichtbar machen
void hideCursor() {
    HANDLE consoleHandle = GetStdHandle(STD_OUTPUT_HANDLE);
    CONSOLE_CURSOR_INFO info;
    info.dwSize = 100;
    info.bVisible = FALSE;
    SetConsoleCursorInfo(consoleHandle, &info);
}

void update() {
    // 1. DINO BEWEGUNG (Springen)
    if (isJumping) {
        if (jumpHeight < 3) {
            dinoY--; // Hoch
            jumpHeight++;
        } else if (jumpHeight >= 3 && jumpHeight < 6) {
            dinoY++; // Runter
            jumpHeight++;
        } else {
            isJumping = 0;
            jumpHeight = 0;
            dinoY = GROUND_Y;
        }
    }

    // 2. HINDERNIS BEWEGUNG
    obstacleX--;
    if (obstacleX < 0) {
        obstacleX = WIDTH - 2;
        score++;
    }

    // 3. KOLLISION
    if (obstacleX == 2 && dinoY == GROUND_Y) {
        gameOver = 1;
    }
}

void draw() {
    gotoXY(0, 0); // Statt clear screen (cls) überschreiben wir einfach von oben

    printf("SCORE: %d\n", score);

    // Spielfeld zeichnen
    for (int y = 0; y < HEIGHT; y++) {
        for (int x = 0; x < WIDTH; x++) {

            // Boden zeichnen
            if (y == GROUND_Y + 1) {
                printf("_");
            }
            // Dino zeichnen (bei X=2)
            else if (x == 2 && y == dinoY) {
                printf("R"); // Der Dino
            }
            // Hindernis zeichnen
            else if (x == obstacleX && y == GROUND_Y) {
                printf("#"); // Der Kaktus
            }
            // Leerraum
            else {
                printf(" ");
            }
        }
        printf("\n");
    }

    if (gameOver) {
        printf("\n   GAME OVER! \n");
        printf("   Druecke ENTER zum Beenden...");
    }
}

int main() {
    hideCursor();
    system("cls"); // Einmal am Anfang Bildschirm leeren
    printf("Druecke LEERTASTE zum Springen!\n");
    printf("Beliebige Taste zum Starten...");
    _getch();

    while (!gameOver) {
        // INPUT PRÜFEN (Non-blocking)
        if (_kbhit()) {
            char ch = _getch();
            if (ch == ' ' && !isJumping) {
                isJumping = 1;
            }
        }

        update();
        draw();
        Sleep(60); // Spielgeschwindigkeit bremsen (60ms Pause)
    }

    // Warten bis User Enter drückt am Ende
    while (_getch() != 13); 

    return 0;
}