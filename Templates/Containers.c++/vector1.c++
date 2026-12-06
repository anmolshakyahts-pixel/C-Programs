#include<iostream>
using namespace std;
#include<vector>
int main(){
    std::vector<int> numbers;
    numbers.push_back(10);
    numbers.push_back(30);
    numbers.push_back(50);
    std::cout<<"Vector elements: ";
    for(int num: numbers){
        std::cout<<num<<" ";
    }
    std::cout<<std::endl;
}