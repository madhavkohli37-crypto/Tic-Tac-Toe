#include <iostream>
#include <limits> // Needed to clear the input buffer

using namespace std;

class Welcome {
public:
    // 1. Show the Title Screen
    void showTitle() {
        cout << "\n";
        cout << "  _____ _        _____            _____         \n";
        cout << " |_   _(_)      |_   _|          |_   _|        \n";
        cout << "   | |  _  ___    | | __ _  ___    | | ___   ___ \n";
        cout << "   | | | |/ __|   | |/ _` |/ __|   | |/ _ \\ / _ \\\n";
        cout << "   | | | | (__    | | (_| | (__    | | (_) |  __/\n";
        cout << "   \\_/ |_|\\___|   \\_/\\__,_|\\___|   \\_/\\___/ \\___|\n";
        cout << "\n";
        cout << "╔═══════════════════════════════════════════════╗\n";
        cout << "║          THE ULTIMATE GRID BATTLE             ║\n";
        cout << "╚═══════════════════════════════════════════════╝\n\n";
        cout << "        (Made by Madhav Kohli in C++)\n\n";
    }

    // 2. Select Game Mode (Returns 1 for PvP, 2 for PvAI)
    int chooseMode() {
        int choice;
        while (true) {
            cout << "╔═══════════════════════════════════════════════╗\n";
            cout << "║               SELECT GAME MODE                ║\n";
            cout << "╠═══════════════════════════════════════════════╣\n";
            cout << "║  [1] Player vs Player (Local Multiplayer)     ║\n";
            cout << "║  [2] Player vs AI (Single Player)             ║\n";
            cout << "╚═══════════════════════════════════════════════╝\n";
            cout << "Enter your choice (1 or 2): ";
            cin >> choice;

            if (choice == 1) {
                cout << "\n>>> Player vs Player Selected! <<<\n\n";
                return 1;
            } 
            else if (choice == 2) {
                cout << "\n>>> Player vs AI Selected! <<<\n\n";
                return 2;
            } 
            else {
                cout << "\n[!] Invalid selection. Please try again.\n\n";
                // Clears the error flag and discards bad input so the loop doesn't break
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');// numeric_limits<streamsize>::max() //this is the maximum number of characters input buffer can hold
            }
        }
    }

    // 3. Select Symbol (Returns 'X' or 'O')
    char chooseSymbol() {
        int choice;
        while (true) {
            cout << "╔═══════════════════════════════════════════════╗\n";
            cout << "║             CHOOSE YOUR WEAPON                ║\n";
            cout << "╠═══════════════════════════════════════════════╣\n";
            cout << "║  [1] Play as 'X' (Moves First)                ║\n";
            cout << "║  [2] Play as 'O' (Moves Second)               ║\n";
            cout << "╚═══════════════════════════════════════════════╝\n";
            cout << "Player 1, enter your choice (1 or 2): ";
            cin >> choice;

            if (choice == 1) {
                cout << "\n>>> Player 1 is 'X'. Player 2 / AI is 'O'. <<<\n\n";
                return 'X';
            } 
            else if (choice == 2) {
                cout << "\n>>> Player 2 is 'O'. Player 1 / AI is 'X'. <<<\n\n";
                return 'O';
            } 
            else {
                cout << "\n[!] Invalid selection. Please try again.\n\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
            }
        }
    }

    // 4. Final pause before the board loads
    void readyToStart() {
        cout << "            >>> LET THE BATTLE BEGIN! <<<\n\n";
        cout << "              (PRESS ENTER TO CONTINUE)\n";
        
        // We need to clear the leftover newline character from the cin >> inputs above
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
        cin.get(); 
        
        cout << "==========================================================\n\n";
    }
};