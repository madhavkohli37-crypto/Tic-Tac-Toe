#include<bits/stdc++.h>
#include"intro.h"
#include"gamelogic.h"
using namespace std;
int main() {
Welcome w;
w.showTitle();
int gameMode=w.chooseMode();
cout<<"\n\nLoading...\n\n\n";
delay(1500);
char ch;
char ai;
if(gameMode==2) {
ch=w.chooseSymbol();
if(ch=='X') {
    ai='O';
}
else {
    ai='X';
}
delay(1500);
}
Board gameBoard;
gameBoard.displayBoard();
cout<<"\n\nLoading...\n\n\n";
delay(1500);
w.readyToStart();
char currentPlayer = 'X';
int turns = 0;
bool gameOver = false;
    // Flash instruction banner for the players
    cout << "\n============================================================\n";
    cout << " 💡 FLASH INFO: Player X moves first, and turns alternate!  \n";
    cout << "    Type the number (1-9) marked on the board to claim that  \n";
    cout << "    block. If it is available, your marker is set!           \n";
    cout << "============================================================\n";

    while (turns < 9 && !gameOver) {
        gameBoard.displayBoard();

        // Check if it's AI's turn (Mode 2 and current player is 'O')
        if (gameMode == 2 && currentPlayer == ai) {
            cout << "🤖 AI is thinking...\n";
            delay(2000);
            
            // Simple AI: tests blocks sequentially from 1 to 9 until it finds an open one
            int choice = 1;
            while (choice <= 9) {
                if (gameBoard.CanUpdateCell(choice, ai)) {
                    cout << "🤖 AI chose block: " << choice << "\n\n";
                    delay(2000);
                    break;
                }
                choice++;
            }
            
            turns++;
            currentPlayer = ch; // Switch back to human player
        } 
        else {
            // Human player turn
            int choice;
            cout << "Player " << currentPlayer << ", select your block (1-9): ";
            cin >> choice;

            // Input validation against characters or out-of-bound numbers
            if (cin.fail() || choice < 1 || choice > 9) {
                cin.clear();
                cin.ignore(10000, '\n');
                cout << "❌ Invalid input! Please enter a valid number from 1 to 9.\n\n";
                delay(2000);
                continue;
            }

            // Try updating the cell; if successful, switch turns using a simple if-else
            if (gameBoard.CanUpdateCell(choice, currentPlayer)) {
                turns++;
                if(currentPlayer=='X') {
                  currentPlayer = 'O';
                }
                else {
                  currentPlayer='X';
                }
                delay(2000);
                
            } else {
                cout << "⚠️ That block is already occupied! Choose an empty number.\n\n";
                delay(2000);
            }
        }
        char winner = gameBoard.checkWinner();
        if (winner == 'X' || winner == 'O') {
            gameOver = true;
            break;
        }
    }
    gameBoard.displayBoard();
    cout << "============================================================\n";
    char finalWinner = gameBoard.checkWinner();
    if(finalWinner!=' ') {
        if(gameMode==2 and finalWinner==ai) {
            cout << " 🤖 AI Wins! Better luck next time!\n";
        }
        else {
            cout<<" 🎉 CONGRATULATIONS! Player "<<finalWinner<<" Wins! 🏆\n";
        }
    }
    else {
        cout << " 🤝 It's a Draw! Good game both of you!\n";
    }
    
    // if (finalWinner == 'X') {
    //     cout << " 🎉 CONGRATULATIONS! Player X Wins! 🏆\n";
    // } else if (finalWinner == 'O') {
    //     if (gameMode == 2) {
    //         cout << " 🤖 AI Wins! Better luck next time!\n";
    //     } else {
    //         cout << " 🎉 CONGRATULATIONS! Player O Wins! 🏆\n";
    //     }
    // } else {
    //     cout << " 🤝 It's a Draw! Good game both of you!\n";
    // }
    cout<<"\nNo. of turns taken --> "<<turns<<endl;
    cout << "============================================================\n";
    cout << "🎮 Game Over!\n";
  return 0;
}
