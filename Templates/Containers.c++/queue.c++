#include <iostream>
#include <queue>
#include <string>

int main() {
    std::queue<std::string> tickets;
    tickets.push("Customer 1");
    tickets.push("Customer 2");
    tickets.push("Customer 3");

    while (!tickets.empty()) {
        std::cout << "Serving: " << tickets.front() << "\n";
        tickets.pop();
    }
}