#include<iostream>
#include<string>
#include<ctime>
#include<cstdlib>
using namespace std;





// ROCK
void showRock() {
cout << "\n";
cout << " ___\n";
cout << "----' __)\n";
cout << "    (___)\n";
cout << "    (___)\n";
cout << "     (__)\n";
cout << "---._(__)\n";
}
// PAPER
void showPaper() {
cout << "\n";
cout << " ___\n";
cout << "---' _)_\n";
cout << "         __)\n";
cout << "          ___)\n";
cout << "         ___)\n";
cout << "------.____)\n";
}
// SCISSOR
void showScissor() {
cout << "\n";
cout << " ___\n";
cout << "-------' _)_\n";
cout << "      ____)\n";
cout << "  ____)\n";
cout << "   (__)\n";
cout << "-._(__)\n";
}

int main()
{
    int userChoice;
    char playAgain;
    do {
        cout << "Enter your choice (0 for Rock, 1 for Paper, 2 for Scissor): ";
        cin >> userChoice;

        cout << "You chose: ";
        switch (userChoice) {
            case 0:
                showRock();
                break;
            case 1:
                showPaper();
                break;
            case 2:
                showScissor();
                break;
            default:
                cout << "Invalid choice!" << endl;
                continue; // Skip the rest of the loop and ask again
        }

        cout << "Do you want to play again? (y/n): ";
        cin >> playAgain;

    }while(playAgain=='y' || playAgain=='Y');
    srand(time(0));
    cout<<rand() %3+1 <<endl;
    return 0;
}

