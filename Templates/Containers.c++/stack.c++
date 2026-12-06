#include <iostream>
#include <stack>
#include <string>

int main() {
    std::string str = "hello";
    std::stack<char> s;

    for (char c : str) {
        s.push(c);
    }

    std::string reversed = "";
    while (!s.empty()) {
        reversed += s.top();
        s.pop();
    }

    std::cout << "Reversed: " << reversed << "\n";
}