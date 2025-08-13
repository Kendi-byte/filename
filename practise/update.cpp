#include <iostream>
#include <fstream>
#include "CRUD.h"
using namespace std;

void updateFile() {
    fstream file;
    file.open("data.txt", ios::app); // append mode

    if (!file) {
        cout << "❌ File not found!\n";
        return;
    }

    cout << "Enter text to append: ";
    string text;
    cin.ignore();
    getline(cin, text);

    file << "\n" << text;
    file.close();

    cout << "✅ File updated successfully.\n";
}


