#include "tetris.t.h"

#define BW 10 ///가로 칸수
#define BH 20 ///세로 칸수
#define BX 5 ///왼쪽 공간
#define BY 1 ///위쪽 공간

#define LEFT 75
#define RIGHT 77
#define UP 72
#define DOWN 80
#define ESC 27

struct point {
    int y, x;
};

point tetriminos[7][4][4] = {
    {{0,0,1,0,0,1,1,1}, {0,0,1,0,0,1,1,1}, {0,0,1,0,0,1,1,1}, {0,0,1,0,0,1,1,1}},
    {{-1,0,0,0,1,0,2,0}, {0,-1,0,0,0,1,0,2}, {-1,0,0,0,1,0,2,0}, {0,-1,0,0,0,1,0,2}},
    {{-1,0,-1,1,0,-1,0,0}, {-1,-1,0,-1,0,0,1,0}, {-1,0,-1,1,0,-1,0,0}, {-1,-1,0,-1,0,0,1,0}},
    {{-1,-1,-1,0,0,0,0,1}, {-1,1,0,0,0,1,1,0}, {-1,-1,-1,0,0,0,0,1}, {-1,1,0,0,0,1,1,0}},
    {{-1,0,0,-1,0,0,0,1}, {-1,0,0,0,0,-1,1,0}, {0,-1,0,0,0,1,1,0}, {-1,0,0,0,0,1,1,0}},
    {{-1,1,0,-1,0,0,0,1}, {-1,-1,-1,0,0,0,1,0}, {0,-1,0,0,0,1,1,-1}, {-1,0,0,0,1,0,1,1}},
    {{-1,-1,0,-1,0,0,0,1}, {-1,0,0,0,1,-1,1,0}, {0,-1,0,0,0,1,1,1}, {-1,0,0,0,1,0,-1,1}}
};

enum {EMPTY, BRICK, WALL};
char *arTile[3] = {". ", "■", "▣"};
int board[BH+2][BW+2];

int brick;
int nx, ny;
int rot=0;

int score;
int combo;

void DrawScreen(); ///화면 그리기
void SetBoard();
void PrintBrick(bool Show);
bool MoveDown();
int GetAround(int x, int y, int b, int r);
void Setbrick();
bool ProcessKey();
void DrawBoard();
void CalcScore();

int main()
{

    ClearScreen();
    SetBoard();
    DrawScreen();

    /**SetCursorType(SOLIDCURSOR);
    SetCursorType(NORMALCURSOR);*/
    SetCursorType(NOCURSOR);
    srand(time(NULL));

    while(1) {
        nx = BW/2;
        ny = 2;
        brick = rand()%7;

        if(GetAround(nx, ny, brick, rot))
            break;

        PrintBrick(1);

        while(1) {
            if(MoveDown()) break;
            if(ProcessKey()) break;
            Sleep(200);
        }
    }

    GoToXY(0, 24);
    return 0;
}

void DrawScreen()
{
    GoToXY(50, 1); cout << "           Tetris";
    GoToXY(50, 3); cout << "       Tetris Ver 1.2";
    GoToXY(50, 5); cout << "            회전";
    GoToXY(50, 6); cout << "             ↑";
    GoToXY(50, 7); cout << "  왼쪽이동 ←  → 오른쪽 이동";
    GoToXY(50, 8); cout << "             ↓";
    GoToXY(50, 9); cout << "            내림";
    GoToXY(50, 11); cout << "     spacebar : 전부내림";
    GoToXY(50, 15); cout << "        ESC : 게임종료";
    GoToXY(50, 19); cout << "         (업데이트중)";

    int i, j;
    for(i=0; i<BH+2; i++) {
        for(j=0; j<BW+2; j++) {
            GoToXY(BX+j*2, BY+i);
            puts(arTile[board[i][j]]);
        }
    }
}

void SetBoard()
{
    for(int i=0; i<BH+2; i++) {
        for(int j=0; j<BW+2; j++) {
            board[i][j] = (i==0 || i==BH+1 || j==0 || j==BW+1) ? WALL : EMPTY;
        }
    }
}

void PrintBrick(bool Show)
{
    for(int i=0; i<4; i++) {
        GoToXY(BX+(tetriminos[brick][rot][i].x+nx)*2,
               BY+(tetriminos[brick][rot][i].y+ny));
        puts(arTile[Show ? BRICK : EMPTY]);
    }
}

bool MoveDown()
{
    if(GetAround(nx, ny+1, brick, rot)!=EMPTY) {
        Setbrick();
        return true;
    }
    PrintBrick(false);
    ny++;
    PrintBrick(true);
    return false;
}

int GetAround(int x, int y, int b, int r)
{
    int k=EMPTY;
    for(int i=0; i<4; i++) {
        k = max(k, board[y+tetriminos[b][r][i].y][x+tetriminos[b][r][i].x]);
    }
    return k;
}

void Setbrick()
{
    int i, x, y, ty;
    for(i=0; i<4; i++) {
        board[ny+tetriminos[brick][rot][i].y][nx+tetriminos[brick][rot][i].x] = BRICK;
    }

    for(y=1; y<BH+1; y++) {
        for(x=1; x<BW+1; x++) {
            if(board[y][x]!=BRICK) break;
        }

        if(x==BW+1) {
            for(ty=y; ty>1; ty--) {
                for(x=1; x<BW+1; x++) {
                    board[ty][x] = board[ty-1][x];
                }
            }

            DrawBoard();
            combo++;
            CalcScore();
            Sleep(100);

        }
    }
}

bool ProcessKey()
{
    int ch, trot;

    if(kbhit()) {
        ch = getch();
        if(ch==0xE0 || ch==0) {
            ch = getch();
            switch(ch) {
            case LEFT:
                if(GetAround(nx-1, ny, brick, rot)==EMPTY) {
                    PrintBrick(false);
                    nx--;
                    PrintBrick(true);
                }
                break;
            case RIGHT:
                if(GetAround(nx+1, ny, brick, rot)==EMPTY) {
                    PrintBrick(false);
                    nx++;
                    PrintBrick(true);
                }
                break;
            case UP:
                trot = (rot==3 ? 0 : rot+1);
                if(GetAround(nx, ny, brick, rot)==EMPTY) {
                    PrintBrick(false);
                    rot = trot;
                    PrintBrick(true);
                }
                break;
            case DOWN:
                if(MoveDown()) {
                    return true;
                }
                break;
            }
        }
        else {
            switch(ch) {
            case ' ':
                while(MoveDown()==false);
                return true;
            default:
                return false;
            }

        }
    }
}

void DrawBoard()
{
    int i, j;
    for(i=0; i<BH+2; i++) {
        for(j=0; j<BW+2; j++) {
            GoToXY(BX+j*2, BY+i);
            puts(arTile[board[i][j]]);
        }
    }
}

void CalcScore()
{
    if(combo>0) {
        GoToXY(50, 15);
        cout << "Combo " << combo;
        score += combo*10;
    }
    else {
        GoToXY(50, 15);
        cout << "                ";
        score += 10;
    }

    GoToXY(50, 17);
    cout << "Score " << score;
}


