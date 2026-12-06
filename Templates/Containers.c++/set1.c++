#include <iostream>
#include <set>

int main() {
    std::set<int> numbers;
    int n, val;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    for (int i = 0; i < n; ++i) {
        std::cin >> val;
        numbers.insert(val);
    }

    std::cout << "Unique numbers: ";
    for (int num : numbers) {
        std::cout << num << " ";
    }
    std::cout << "\n";
}