#include <iostream>
#include <string>
using namespace std;

int main() {
    cout << "======================================" << endl;
    cout << "         ROCK - PAPER - SCISSORS       " << endl;
    cout << "======================================" << endl;
    cout << endl;

    string player1, player2;
    int choice1, choice2;

    cout << "Enter Player 1 Name: ";
    getline(cin, player1);

    cout << "Enter Player 2 Name: ";
    getline(cin, player2);

    cout << endl;
    cout << "Choices:" << endl;
    cout << "1 -> Rock" << endl;
    cout << "2 -> Paper" << endl;
    cout << "3 -> Scissors" << endl;
    cout << endl;

    cout << player1 << "'s Turn: ";
    cin >> choice1;

    cout << player2 << "'s Turn: ";
    cin >> choice2;

    cout << endl;

    if ((choice1 < 1 || choice1 > 3) || (choice2 < 1 || choice2 > 3)) {
        if (choice1 < 1 || choice1 > 3) cout << "INVALID input by " << player1 << "!" << endl;
        if (choice2 < 1 || choice2 > 3) cout << "INVALID input by " << player2 << "!" << endl;
        return 0;
    }

    if (choice1 == choice2) {
        cout << "It's a Draw!" << endl;
    } 
    else if ((choice1 == 1 && choice2 == 3) ||
             (choice1 == 2 && choice2 == 1) ||
             (choice1 == 3 && choice2 == 2)) {
        cout << player1 << " Wins!" << endl;
    } 
    else {
        cout << player2 << " Wins!" << endl;
    }

    cout << endl;
    cout << "========== GAME OVER ==========" << endl;

    return 0;
}
