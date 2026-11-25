#include <iostream>
using namespace std;

void isPalindrome(int n) {
    int original = n, reversed = 0;

    while (n > 0) {
        int digit = n % 10;
        reversed = reversed * 10 + digit;
        n /= 10;
    }

    if (original == reversed) {
        cout << original << " is a palindrome number." << endl;
    } else {
        cout << original << " is not a palindrome number." << endl;
    }
}

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    isPalindrome(num);

    return 0;
}