#include <ctime>
#include <cstring>
#include <climits>
#include <thread>
#include <chrono>
#include<vector>
using namespace std;
void delay(int ms) {
    std::this_thread::sleep_for(std::chrono::milliseconds(ms));
}
class Board{
    private:
    vector<vector<char>> grid;

public:
    Board() {
        grid = {
            {'1', '2', '3'},
            {'4', '5', '6'},
            {'7', '8', '9'}
        };
    }
    void displayBoard() {
        cout << "\n";
        cout << "       ╔═══════════╦═══════════╦═══════════╗\n";
        cout << "       ║           ║           ║           ║\n";
        cout << "       ║     " << grid[0][0] << "     ║     " << grid[0][1] << "     ║     " << grid[0][2] << "     ║\n";
        cout << "       ║           ║           ║           ║\n";
        cout << "       ╠═══════════╬═══════════╬═══════════╣\n";
        cout << "       ║           ║           ║           ║\n";
        cout << "       ║     " << grid[1][0] << "     ║     " << grid[1][1] << "     ║     " << grid[1][2] << "     ║\n";
        cout << "       ║           ║           ║           ║\n";
        cout << "       ╠═══════════╬═══════════╬═══════════╣\n";
        cout << "       ║           ║           ║           ║\n";
        cout << "       ║     " << grid[2][0] << "     ║     " << grid[2][1] << "     ║     " << grid[2][2] << "     ║\n";
        cout << "       ║           ║           ║           ║\n";
        cout << "       ╚═══════════╩═══════════╩═══════════╝\n\n";
    }
    bool CanUpdateCell(int choice, char marker) {
        int row = (choice - 1) / 3;
        int col = (choice - 1) % 3;

        // Check if the cell is already taken
        if (grid[row][col] != 'X' && grid[row][col] != 'O') {
            grid[row][col] = marker;
            return true;
        }
        return false;
    }
    char checkWinner() {
        // Check rows
        for (int i = 0; i < 3; i++) {
            if (grid[i][0] == grid[i][1] && grid[i][1] == grid[i][2]) {
                if (grid[i][0] == 'X' || grid[i][0] == 'O') {
                    return grid[i][0];
                }
            }
        }
        // Check columns
        for (int i = 0; i < 3; i++) {
            if (grid[0][i] == grid[1][i] && grid[1][i] == grid[2][i]) {
                if (grid[0][i] == 'X' || grid[0][i] == 'O') {
                    return grid[0][i];
                }
            }
        }
        // Check diagonals
        if (grid[0][0] == grid[1][1] && grid[1][1] == grid[2][2]) {
            if (grid[0][0] == 'X' || grid[0][0] == 'O') {
                return grid[0][0];
            }
        }
        if (grid[0][2] == grid[1][1] && grid[1][1] == grid[2][0]) {
            if (grid[0][2] == 'X' || grid[0][2] == 'O') {
                return grid[0][2];
            }
        }
        return ' '; // No winner yet
    }
};