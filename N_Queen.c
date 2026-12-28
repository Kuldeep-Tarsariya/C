#include<stdio.h>
#include<stdbool.h>

void nqueen(char board[][20], int n, int row);
bool safe(char board[][20], int row, int col, int n);

int main() {

    int n = 4;
    char board[20][20];

    // Initialize board
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            board[i][j] = '_';
        }
        board[i][n] = '\0';   // String ending
    }

    nqueen(board, n, 0);

    return 0;
}

void nqueen(char board[][20], int n, int row) {

    if(row == n) {

        printf("Solution:\n");

        for(int i = 0; i < n; i++) {
            printf("%s\n", board[i]);
        }

        printf("\n");
        return;
    }

    for(int col = 0; col < n; col++) {

        if(safe(board, row, col, n)) {

            board[row][col] = 'Q';

            nqueen(board, n, row + 1);

            board[row][col] = '_';
        }
    }
}

bool safe(char board[][20], int row, int col, int n) {

    for(int j = 0; j<n ; j++) {
        if(board[row][j] == 'Q') {
            return false;
        }
    }

    for(int i = 0; i<n ; i++) {
        if(board[i][cochain_matri.c] == 'Q') {
            return false;
        }
    }


    for(int i = row, j = col; i >= 0 && j >= 0; i--, j--) {
        if(board[i][j] == 'Q') {
            return false;
        }
    }

    for(int i = row, j = col; i >= 0 && j < n; i--, j++) {
        if(board[i][j] == 'Q') {
            return false;
        }
    }

    return true;
}