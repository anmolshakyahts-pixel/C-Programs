#include <iostream>
#include <vector>
#include <string>

template <typename T>
class Array {
private:
    std::vector<T> elements;

public:
    void insert(const T& value) {
        elements.push_back(value);
    }

    void insert(size_t index, const T& value) {
        if (index <= elements.size()) {
            elements.insert(elements.begin() + index, value);
        }
    }

    void remove(size_t index) {
        if (index < elements.size()) {
            elements.erase(elements.begin() + index);
        }
    }

    void display() const {
        for (const auto& item : elements) {
            std::cout << item << " ";
        }
        std::cout << std::endl;
    }
};

int main() {
    Array<int> intArray;
    intArray.insert(10);
    intArray.insert(20);
    intArray.insert(30);
    intArray.display();

    intArray.insert(1, 15);
    intArray.display();

    intArray.remove(2);
    intArray.display();

    Array<std::string> strArray;
    strArray.insert("Hello");
    strArray.insert("World");
    strArray.display();

    strArray.remove(0);
    strArray.display();}