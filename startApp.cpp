#include "startApp.h"
#include "User.h"
#include <iostream>
using namespace std;

void Menu::startApp() {
    int choice;
    string username, password;

    do {
        cout << "\n--- School/Academy Management System ---\n";
        cout << "1. Register\n";
        cout << "2. Login\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter username: ";
            cin >> username;
            cout << "Enter password: ";
            cin >> password;

            User u(username, password);
            u.registerUser();
        }
        else if (choice == 2) {
            cout << "Enter username: ";
            cin >> username;
            cout << "Enter password: ";
            cin >> password;

            User u(username, password);
            u.loginUser();
        }
        else if (choice == 3) {
            cout << "Exiting...\n";
        }
        else {
            cout << "Invalid choice.\n";
        }
    } while (choice != 3);
}
