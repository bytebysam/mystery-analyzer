
#include <iostream>
#include <string>

using namespace std;

int main() {

    cout << "========================================\n";
    cout << "           MYSTERY ANALYZER             \n";
    cout << "       Detective Investigation          \n";
    cout << "========================================\n";

    cout << "\nWelcome, Detective.\n";
    cout << "A new case is waiting to be solved.\n";

    cout << "\n--------------- MAIN MENU ---------------\n";
    cout << "1. Start Investigation\n";
    cout << "2. View Evidence\n";
    cout << "3. View Suspects\n";
    cout << "4. Exit\n";

    int choice;

    cout << "\nEnter your choice: ";
    cin >> choice;

    switch (choice) {

        case 1:
            cout << "\nInvestigation started!\n";
            break;

        case 2:
            cout << "\nNo evidence discovered yet.\n";
            break;

        case 3:
            cout << "\nNo suspects identified yet.\n";
            break;

        case 4:
            cout << "\nClosing Mystery Analyzer...\n";
            break;

        default:
            cout << "\nInvalid choice. Try again.\n";
    }

    return 0;
}
