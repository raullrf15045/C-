#include <iostream>
#include <conio.h>
#include <windows.h>
#include <ctime>
using namespace std;

const int W = 70;
const int H = 22;

int bx = W/2, by = H/2, dx = 1, dy = 1;
int pY = H/2 - 2, pcY = H/2 - 2;
int s1 = 0, s2 = 0;
bool pausado = false;

void gotoxy(int x, int y) {
    COORD c = {(SHORT)x, (SHORT)y};
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), c);
}

void setColor(int color) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}

void desenhar() {
    gotoxy(0, 0);

    setColor(11);
    cout << "============================ PONG ===================================" << endl;

    for (int y = 0; y < H; y++) {
        for (int x = 0; x < W; x++) {
            if (x == 0 || x == W-1) {
                setColor(8);
                cout << "#";
            }
            else if (x == bx && y == by) {
                setColor(14);
                cout << "O";
            }
            else if (x == 2 && y >= pY && y <= pY + 4) {
                setColor(10);
                cout << "|";
            }
            else if (x == W-3 && y >= pcY && y <= pcY + 4) {
                setColor(12);
                cout << "|";
            }
            else if (x == W/2) {
                setColor(8);
                cout << ".";
            }
            else {
                cout << " ";
            }
        }
        cout << endl;
    }

    setColor(15);
    cout << "\n  Voce: ";
    setColor(10);
    cout << s1;
    setColor(15);
    cout << "                                                  PC: ";
    setColor(12);
    cout << s2;

    setColor(7);
    cout << "\n  W/S = Mover   |   P = Pausar   |   ESC = Sair" << endl;

    if (pausado) {
        setColor(14);
        cout << "\n\n          =====  JOGO PAUSADO  =====" << endl;
        cout << "          Pressiona P para continuar" << endl;
    }
}

int main() {

    srand(time(0));
    CONSOLE_CURSOR_INFO cur = {1, FALSE};
    SetConsoleCursorInfo(GetStdHandle(STD_OUTPUT_HANDLE), &cur);
    SetConsoleTitleA("Pong - Voce vs  Computador");

    while (true) {
        if (_kbhit()) {
            char t = _getch();

            if (t == 'p' || t == 'P') {
                pausado = !pausado;
            }

            if (!pausado) {
                if ((t == 'w' || t == 'W') && pY > 1) pY -= 2;
                if ((t == 's' || t == 'S') && pY < H-6) pY += 2;
            }

            if (t == 27) break;
        }

        if (!pausado) {
            // ===== IA MAIS FÁCIL =====
            // Só reage quando a bola está a vir na direção dele
            // e ainda com atraso (não persegue perfeitamente)
            if (dx > 0) { // Bola a ir para o lado do PC
                if (pcY + 2 < by - 1 && pcY < H-5) pcY++;
                if (pcY + 2 > by + 1 && pcY > 0) pcY--;
            }
            // ========================

            // Movimento da bola
            bx += dx;
            by += dy;

            if (by <= 0 || by >= H-1) dy = -dy;

            // Colisões
            if (bx == 3 && by >= pY && by <= pY+4) dx = 1;
            if (bx == W-4 && by >= pcY && by <= pcY+4) dx = -1;

            // Pontos
            if (bx <= 0) {
                s2++;
                bx = W/2; by = H/2;
                dx = 1;
                dy = (rand()%2) ? 1 : -1;
            }
            if (bx >= W-1) {
                s1++;
                bx = W/2; by = H/2;
                dx = -1;
                dy = (rand()%2) ? 1 : -1;
            }
        }

        desenhar();
        Sleep(55);
    }

    setColor(7);
    return 0;
}
