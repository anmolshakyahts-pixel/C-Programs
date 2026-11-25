#include<iostream>
using namespace std;
struct cricket
{
    char match[20];
    int scored;
}e[10];
void input(){
for(int i=0;i<10;i++){
    std::cout<<"Enter Match Name: "<<"\n";
    std::cin>>e[i].match;
    std::cout<<"Enter the score: "<<"\n";
    std::cin>>e[i].scored;
}
}
void output(){
    
for(int i=0;i<10;i++){
    std::cout<<"Match: "<<e[i].match<<"\n";
    std::cout<<"Score: "<<e[i].scored<<"\n";
  
}
}
int ave(){
    int t=0;
    for(int i=0;i<10;i++){
        t +=  e[i].scored;
    }
    int avg =t/10;
    return avg;

}
int main(){
    input();
    output();
    cout<<"Avrage: "<<ave();
}
