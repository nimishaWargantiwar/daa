#include <iostream>
#include <cmath>
using namespace std;

int N, board[20], total = 0;

bool isSafe(int row, int col) {
    for (int i = 0; i < row; i++)
        if (board[i] == col || abs(board[i] - col) == abs(i - row))
            return false;
    return true;
}

void printSolution() {
    cout << "\nSolution " << ++total << ": { ";
    for (int i = 0; i < N; i++) {
        cout << board[i];
        if (i < N - 1) cout << ", ";
    }
    cout << " }\n";

    for (int i = 0; i < N; i++) {
        for (int j = 1; j <= N; j++)
            cout << (board[i] == j ? "Q " : ". ");
        cout << "\n";
    }
}

void solve(int row) {
    if (row == N) {
        printSolution();
        return;
    }
    for (int col = 1; col <= N; col++) {
        if (isSafe(row, col)) {
            board[row] = col;
            solve(row + 1);
        }
    }
}

int main() {
    cout << "Enter number of queens: ";
    cin >> N;
    solve(0);

    if (total == 0)
        cout << "\nNo solutions exist for N = " << N << endl;
    else
        cout << "\nTotal solutions found: " << total << endl;
    return 0;
}
