#include <iostream>
#include <cstdlib>  // for rand() and srand()
#include <ctime>    // for time()

using namespace std;

int main() {
    // Seed random number generator
    srand(time(0));

    char userChoice;
    int computerChoice;

    cout << "Rock Paper Scissors Game\n";

    while (true) {
        // Show instructions every time
        cout << "\nEnter r for Rock, p for Paper, s for Scissors, q to Quit.\n";
        cout << "Your choice: ";
        cin >> userChoice;

        // Quit option
        if (userChoice == 'q') {
            cout << "Thanks for playing! \n";
            break;
        }

        // Validate input
        if (userChoice != 'r' && userChoice != 'p' && userChoice != 's') {
            cout << "Invalid choice! Please enter r, p, s, or q.\n";
            continue;
        }

        // Generate computer choice (0 = Rock, 1 = Paper, 2 = Scissors)
        computerChoice = rand() % 3;

        cout << "You chose: ";
        if (userChoice == 'r') cout << "Rock\n";
        else if (userChoice == 'p') cout << "Paper\n";
        else cout << "Scissors\n";

        cout << "Computer chose: ";
        if (computerChoice == 0) cout << "Rock\n";
        else if (computerChoice == 1) cout << "Paper\n";
        else cout << "Scissors\n";

        // Game logic
        if ((userChoice == 'r' && computerChoice == 0) ||
            (userChoice == 'p' && computerChoice == 1) ||
            (userChoice == 's' && computerChoice == 2)) {
            cout << "It's a Draw!\n";
        }
        else if ((userChoice == 'r' && computerChoice == 2) ||
                 (userChoice == 'p' && computerChoice == 0) ||
                 (userChoice == 's' && computerChoice == 1)) {
            cout << "You Win!\n";
        }
        else {
            cout << "You Lose!\n";
        }
    }

    return 0;
}
