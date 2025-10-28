#pragma once
//constant definitions
enum COLORS{BLACK = 30, RED, GREEN, YELLOW, BLUE, MAGENTA, CYAN, WHITE};
//function declaration
void setBackgroundColor(int c);
void clearScreen(void);
void gotoXY(int x, int y);
void changeColor(int c);
void resetColor(void);