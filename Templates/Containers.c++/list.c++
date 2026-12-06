#include <iostream>
#include <list>
#include <string>

int main() {
    std::list<std::string> students;

    students.push_back("Anmol");
    students.push_back("Bob");
    students.push_front("Charlie");

    auto it = students.begin();
    ++it;
    students.insert(it, "David");

    std::cout << "List after insertions:\n";
    for (const auto& name : students) {
        std::cout << name << "\n";
    }

    students.pop_front();
    students.pop_back();
    students.remove("David");

    std::cout << "List after deletions: " << std::endl;
    for (const auto& name : students) {
        std::cout << name << std::endl;
    }

    return 0;
}