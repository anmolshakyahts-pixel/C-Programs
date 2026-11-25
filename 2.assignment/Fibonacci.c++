#include <iostream>
using namespace std;

void fib(int n) {
    int a = 0, b = 1;
    
    while (a <= n) {
        cout << a << " ";
        int next = a + b;
        a = b;
        b = next;
    }
    cout << endl;
}

int main() {
    int n;
    cout << "Enter limit: ";
    cin >> n;

    fib(n);

}