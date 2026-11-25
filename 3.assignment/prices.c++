#include<iostream>
using namespace std;
struct prices
{
    char itemsName[100];
    int itemsPrices;
}e[10];
prices getInput(){
    for(int i =0; i<10;i++){
        std::cout<<"Enter the item name: ";
        cin>>e[i].itemsName;
         std::cout<<"Enter the item Prices: ";
        cin>>e[i].itemsPrices;
    }
}
void display(){
    for(int i =0; i<10;i++){
        std::cout<<"Name: "<<e[i].itemsName<<endl; 
         std::cout<<"Prices: "<<e[i].itemsPrices<<endl;   
    }
}
void higestandLowest(){
    prices lowest=e[0];
    prices highest = e[0];
    int length = sizeof(e) / sizeof(e[0]);

for(int i =1;i<length;i++){
    if(e[i].itemsPrices <  lowest.itemsPrices){
    lowest = e[i];
}
if(e[i].itemsPrices > highest.itemsPrices) {
            highest = e[i];
        }
} cout << "\n--- Price Summary ---\n";
    cout << "Lowest Price Item: " << lowest.itemsName << " ($" << lowest.itemsPrices << ")\n";
    cout << "Highest Price Item: " << highest.itemsName << " ($" << highest.itemsPrices << ")\n";
}
int main(){
    getInput();
    display();
    higestandLowest();

}
