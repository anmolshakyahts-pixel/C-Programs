#include <iostream>
#include <map>
#include <string>

int main() {
    std::map<int, std::string> students;
    students[101] = "Anmol";
    students[102] = "Priya";
    students[103] = "Rahul";

    for (auto pair : students) {
        std::cout << pair.first << ": " << pair.second << "\n";
    }
}