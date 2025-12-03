#include <iostream>
#include <windows.h>
#include <ctime>
using namespace std;

int main() {
    int choice;
    int trys = 3;
    int guess;
    int u = 1;
    int y = 10;
    srand(time(NULL));

    cout << "[1] numbers 1-10\n";
    cout << "[2] numbers 10-1\n";
    cout << "[3] numbers 1-5\n";
    cout << "[4] random guess game\n";
    cout << "[5] Exit\n";
    cout << "your choice: ";
    cin >> choice;

    switch (choice) {

    case 1:
        for (int i = 1; i <= 10; i++) {
            if (i == 5) {
                continue;
            }
            cout << i << endl;
        }
        Sleep(2500);
        system("cls");
        break;

    case 2:
        while (y >= 1) {
            cout << y << endl;
            y--;
        }
        Sleep(2500);
        system("cls");
        break;

    case 3:
        do {
            cout << u << endl;
            u++;
        } while (u <= 5);
        Sleep(2500);
        system("cls");
        break;

    case 4: {
        int random = rand() % 10 + 1;

        do {
            cout << "your guess: ";
            cin >> guess;

            if (guess == random) {
                cout << "RIGHT NUMBER!";
                break;
            }
            else {
                cout << "wrong number :(" << endl;
                trys--;
            }

        } while (trys > 0);

        if (guess == random && trys >= 2) {
            cout << "\nwow you are a pro!";
        }

        break;
    }

    case 5:
        cout << "goodbye";
        break;

    default:
        cout << "invalid choice!";
        Sleep(2500);
        system("cls");
        break;
    }

    return 0;
}
