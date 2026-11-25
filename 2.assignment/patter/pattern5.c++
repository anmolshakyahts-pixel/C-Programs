#include <iostream>
using namespace std;

void printPattern() {
    int n = 4;
    for (int i = n; i >= 1; i--) {
        for (int j = 0; j < i; j++) {
            cout << (char)('A' + j);
        }
        cout << endl;
    }
}

int main() {
    printPattern();
    
}