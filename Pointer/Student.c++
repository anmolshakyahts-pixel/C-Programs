#include<iostream>
using namespace std;
const int MAX_LENGTH = 50;
void input(char **p, int n){
      for (int i = 0; i < n; i++) {
   
        *(p + i) = new char[MAX_LENGTH];

        std::cout << "Enter name for student " << i + 1 << ": ";
    
        std::cin.getline(*(p + i), MAX_LENGTH);
    }
}
void displayStudents(char** students, int n) {
    std::cout << "\n--- List of Students ---\n";
    for (int i = 0; i < n; i++) {
        std::cout << "Student " << i + 1 << ": " << *(students + i) << std::endl;
    }
}


void freeMemory(char** students, int n) {
    for (int i = 0; i < n; i++) {
        delete[] *(students + i); 
    }
    delete[] students; 
}
int main() {
    int n;

    std::cout << "Enter the number of students: ";
    std::cin >> n;
    
    std::cin.ignore(); 

    char** students = new char*[n];

    input(students, n);
    displayStudents(students, n);
    freeMemory(students, n);

  
}
    