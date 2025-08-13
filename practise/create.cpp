#include <iostream>
#include <fstream>
#include "CRUD.h"
using namespace std;

void createFile() {
    fstream file;
    file.open("data.txt", ios::out);

    if (!file) {
        cout << " Error creating file!\n";
        return;
    }

    cout << "Enter text to store in file: ";
    string text;
    cin.ignore(); // To avoid skipping input after menu selection
    getline(cin, text);

    file << text;
    file.close();

    cout << " File created and data written successfully.\n";
}

