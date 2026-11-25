#include <iostream>
using namespace std;

void printPattern() {
    int n = 5;
    for (int i = 0; i < n; i++) {
        for (int j =n-i;j>=1;j-- ) {
            cout << "*";
        }
        for (int j = 1; j <= 2 * i ; j++) {
            cout << " ";
        }
          for (int z =n-i;z>=1;z-- ) {
            cout << "*";
        }
        cout << endl;
    }
}

int main() {
    printPattern();

}