#include <iostream>
#include <vector>
#include <string>

using namespace std;

bool check_win(const vector<string>& board, char c) {
    // Rows
    for (int i = 0; i < 3; ++i) {
        if (board[i][0] == c && board[i][1] == c && board[i][2] == c) return true;
    }
    // Cols
    for (int j = 0; j < 3; ++j) {
        if (board[0][j] == c && board[1][j] == c && board[2][j] == c) return true;
    }
    // Diagonals
    if (board[0][0] == c && board[1][1] == c && board[2][2] == c) return true;
    if (board[0][2] == c && board[1][1] == c && board[2][0] == c) return true;
    return false;
}

int main() {
    vector<string> board(3);
    int cx = 0, co = 0;
    for (int i = 0; i < 3; ++i) {
        if (!(cin >> board[i])) return 0;
        for (char c : board[i]) {
            if (c == 'x') cx++;
            else if (c == 'o') co++;
        }
    }

    bool wx = check_win(board, 'x');
    bool wo = check_win(board, 'o');

    bool invalid = false;
    if (cx < co || cx > co + 1) {
        invalid = true;
    } else if (wx && wo) {
        invalid = true;
    } else if (wx && cx != co + 1) {
        invalid = true;
    } else if (wo && cx != co) {
        invalid = true;
    }

    if (invalid) {
        cout << "invalid" << endl;
    } else if (wx) {
        cout << "win" << endl;
    } else if (wo) {
        cout << "lose" << endl;
    } else if (cx + co == 9) {
        cout << "tie" << endl;
    } else {
        cout << "ongoing" << endl;
    }

    return 0;
}
