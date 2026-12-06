#include <iostream>
#include <vector>
#include <string> 

using namespace std;

template<typename T>
class Stack {
private:
    vector<T> elements;

public:
    void push(const T& value) {
        elements.push_back(value);
    }
    
    void pop() {
        if(isEmpty()){
            cout << "Stack Underflow" << endl;
            return;
        }
        elements.pop_back();
    }
    
    void display() const {
        if(isEmpty()){
            cout << "Stack is empty" << endl;
            return;
        }
        cout << "Stack (Top to Bottom): ";
        for(auto it = elements.rbegin(); it != elements.rend(); ++it) {
            cout << *it << " ";
        }
        cout << endl;
    }
    
    bool isEmpty() const {
        return elements.empty();
    }
    
    size_t size() const {
        return elements.size();
    }
};

int main() {
    std::cout << "=== Integer Stack Demonstration ===\n";
    Stack<int> intStack;
    
    intStack.push(10);
    intStack.push(20);
    intStack.push(30);
    intStack.display(); 

    std::cout << "Performing pop()...\n";
    intStack.pop();
    intStack.display(); 

    std::cout << "\n=== String Stack Demonstration ===\n";
    Stack<std::string> stringStack;
    
    stringStack.push("Apple");
    stringStack.push("Banana");
    stringStack.push("Cherry");
    stringStack.display(); 

    std::cout << "Performing pop()...\n";
    stringStack.pop();
    stringStack.display(); 

    return 0;
}