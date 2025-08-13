#include <iostream>
#include "CRUD.h"
using namespace std;

int main() {
    int choice;

    while (true) {
        cout << "\n--- FILE CRUD MENU ---\n";
        cout << "1. Create File\n";
        cout << "2. Read File\n";
        cout << "3. Update File\n";
        cout << "4. Delete File\n";
        cout << "5. Exit\n";
        cout << "Choose an option: ";
        cin >> choice;

        switch (choice) {
            case 1: createFile(); break;
            case 2: readFile(); break;
            case 3: updateFile(); break;
            case 4: deleteFile(); break;
            case 5: cout << "Exiting...\n"; return 0;
            default: cout << " Invalid choice!\n";
        }
    }
}
