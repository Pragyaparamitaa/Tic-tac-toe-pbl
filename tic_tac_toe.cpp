// Write a C++ program for a two-player Tic Tac Toe game using 2D arrays
#include <iostream>
using namespace std;

void displayBoard(char board[3][3]) {
    cout << "\n";
    for (int i = 0; i < 3; i++) {
        cout << " " << board[i][0] << " | " << board[i][1] << " | " << board[i][2] << "\n";
        if (i < 2) cout << "-----------\n";
    }
    cout << "\n";
}

void displayPositions() {
    cout << "Positions (1-9):\n";
    cout << " 1 | 2 | 3\n-----------\n 4 | 5 | 6\n-----------\n 7 | 8 | 9\n\n";
}

bool isValidMove(char board[3][3], int pos) {
    if (pos < 1 || pos > 9) return false;
    int row = (pos - 1) / 3;
    int col = (pos - 1) % 3;
    return board[row][col] == ' ';
}

void makeMove(char board[3][3], int pos, char player) {
    int row = (pos - 1) / 3;
    int col = (pos - 1) % 3;
    board[row][col] = player;
}

bool checkWin(char board[3][3], char player) {
    // Check rows
    for (int i = 0; i < 3; i++) {
        if (board[i][0] == player && board[i][1] == player && board[i][2] == player)
            return true;
    }
    // Check columns
    for (int j = 0; j < 3; j++) {
        if (board[0][j] == player && board[1][j] == player && board[2][j] == player)
            return true;
    }
    // Check diagonals
    if (board[0][0] == player && board[1][1] == player && board[2][2] == player)
        return true;
    if (board[0][2] == player && board[1][1] == player && board[2][0] == player)
        return true;
    
    return false;
}

bool isBoardFull(char board[3][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (board[i][j] == ' ') return false;
        }
    }
    return true;
}

int main() {
    char board[3][3] = {{' ', ' ', ' '}, {' ', ' ', ' '}, {' ', ' ', ' '}};
    char currentPlayer = 'X';
    int position;
    bool gameOver = false;

    cout << "===== TIC TAC TOE =====\n";
    cout << "Player 1: X | Player 2: O\n";
    displayPositions();

    while (!gameOver) {
        displayBoard(board);
        cout << "Player " << currentPlayer << "'s turn. Enter position (1-9): ";
        cin >> position;

        if (!isValidMove(board, position)) {
            cout << "Invalid move! Position already taken or out of range.\n";
            continue;
        }

        makeMove(board, position, currentPlayer);

        if (checkWin(board, currentPlayer)) {
            displayBoard(board);
            cout << "Player " << currentPlayer << " wins! Congratulations!\n";
            gameOver = true;
        } else if (isBoardFull(board)) {
            displayBoard(board);
            cout << "It's a draw!\n";
            gameOver = true;
        } else {
            currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
        }
    }

    return 0;
}