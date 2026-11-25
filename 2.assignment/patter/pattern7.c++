
   #include <iostream>
using namespace std;

void printPattern() {
    int n = 5;
    
   
    for (int j = 0; j < n; j++) {
        cout << (char)('A' + j);
    }
    for (int j = n - 2; j >= 0; j--) {
        cout << (char)('A' + j);
    }
    cout << endl;

   
    for (int i = 1; i < n; i++) {
     
        for (int j = 0; j < n - i; j++) {
            cout << (char)('A' + j);
        }

        for (int j = 0; j < 2 * i - 1; j++) {
            cout << " ";
        }
      
        for (int j = n - i - 1; j >= 0; j--) {
            cout << (char)('A' + j);
        }
        cout << endl;
    }
}

int main() {
    printPattern();
}

