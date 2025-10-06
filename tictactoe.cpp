#include <bits/stdc++.h>
using namespace std;

void printBoard(char board[3][3]) {
    cout << "   |   |   " << endl;
    for (int i = 0; i < 3; i++) {
        cout << " " << board[i][0] << " | " << board[i][1] << " | " << board[i][2] << endl;
        if (i != 2) {
            cout << "___|___|___" << endl;
            cout << "   |   |   " << endl;
        }
    }
    cout << "   |   |   " << endl;
}

char checkWinner(char board[3][3]) {
    for (int r = 0; r < 3; r++)
        if (board[r][0] != ' ' && board[r][0] == board[r][1] && board[r][1] == board[r][2])
            return board[r][0];
    for (int c = 0; c < 3; c++)
        if (board[0][c] != ' ' && board[0][c] == board[1][c] && board[1][c] == board[2][c])
            return board[0][c];
    if (board[0][0] != ' ' && board[0][0] == board[1][1] && board[1][1] == board[2][2])
        return board[0][0];
    if (board[0][2] != ' ' && board[0][2] == board[1][1] && board[1][1] == board[2][0])
        return board[0][2];
    return ' ';
}

int main() {
    char board[3][3] = { {' ', ' ', ' '}, {' ', ' ', ' '}, {' ', ' ', ' '} };
    char currentPlayer = 'X';
    char winner = ' ';
    int r, c;

    cout << "===== TIC TAC TOE =====\n";
    cout << "Nhap vi tri hang (r) va cot (c) tu 0 -> 2\n\n";

    for (int turn = 0; turn < 9; turn++) {
        system("cls");
        printBoard(board);

        cout << "\nLuot cua Player " << currentPlayer << endl;
        while (true) {
            cout << "Nhap r va c: ";
            cin >> r >> c;
            if (r < 0 || r > 2 || c < 0 || c > 2)
                cout << "Vi tri khong hop le!\n";
            else if (board[r][c] != ' ')
                cout << "O da duoc danh roi!\n";
            else break;
        }

        board[r][c] = currentPlayer;
        winner = checkWinner(board);
        if (winner != ' ') break;
        currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
    }

    system("cls");
    printBoard(board);

    if (winner != ' ')
        cout << "\n Player " << winner << " da chien thang!\n";
    else
        cout << "\n Hoa nhau!\n";

    return 0;
}

