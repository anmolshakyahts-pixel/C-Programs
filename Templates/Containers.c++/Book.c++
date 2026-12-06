#include <iostream>
#include <map>
#include <string>

int main() {
    std::multimap<std::string, std::string> books;
    books.insert({"C++ Programming", "Author A"});
    books.insert({"C++ Programming", "Author B"});
    books.insert({"Data Structures", "Author C"});

    for (auto pair : books) {
        std::cout << pair.first << " - " << pair.second << "\n";
    }
}