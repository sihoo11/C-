#ifndef TETRIS_T_H_INCLUDED
#define TETRIS_T_H_INCLUDED

#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#include <time.h>
#include <windows.h>
#include <iostream>

using namespace std;

typedef enum {NOCURSOR,SOLIDCURSOR,NORMALCURSOR} CURSOR_TYPE;

/// function prototype
void ClearScreen(); ///화면 지우기
void GoToXY(int x, int y); ///커서 이동
void SetCursorType(CURSOR_TYPE c); ///커서 설정

/// function definition
void ClearScreen()
{
    system("cls");
}

void GoToXY(int x, int y)
{
    COORD Cur;
    Cur.X = x;
    Cur.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE),Cur);
}

void SetCursorType(CURSOR_TYPE c)
{
    CONSOLE_CURSOR_INFO ci;

    switch(c) {
    case NOCURSOR:
        ci.dwSize = 1;
        ci.bVisible = 0;
        break;
    case SOLIDCURSOR:
        ci.dwSize = 100;
        ci.bVisible = 1;
        break;
    case NORMALCURSOR:
        ci.dwSize = 20;
        ci.bVisible = 1;
        break;
    }

    SetConsoleCursorInfo(GetStdHandle(STD_OUTPUT_HANDLE), &ci);

}

#endif // TETRIS_T_H_INCLUDED
