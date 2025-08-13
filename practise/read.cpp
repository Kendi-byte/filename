#include <iostream>
#include <fstream>
#include "CRUD.h"
using namespace std;

void readFile() {
    fstream file;
    file.open("data.txt", ios::in);

    if (!file) {
        cout << " File not found!\n";
        return;
    }

    string line;
    cout << "\n File contents:\n";
    while (getline(file, line)) {
        cout << line << endl;
    }

    file.close();
}

