#include <iostream>
#include <cstdio> // for remove()
#include "CRUD.h"
using namespace std;

void deleteFile() {
    if (remove("data.txt") == 0) {
        cout << "File deleted successfully.\n";
    } else {
        cout << " Error deleting file (maybe it doesn't exist).\n";
    }
}

