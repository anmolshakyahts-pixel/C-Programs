#include<iostream>
using namespace std;
struct Car{
    char company[50];
    char model[30];
    int price;
};
void input(Car *p,int n){
    for(int i =0;i<n;i++){
        std::cout<<"Enter the Company Name: "<<endl;
        cin>>p[i].company;
        std::cout<<"Enter the Model Name: "<<endl;
        cin>>p[i].model;
        std::cout<<"Enter the Price of car: "<<endl;
        cin>>p[i].price;

    }
}
void display(Car *p,int n){
    for(int i =0;i<n;i++){
        if(p[i].price<500000){
            std::cout<<"company: "<<p[i].company<<endl;
             std::cout<<"Model: "<<p[i].model<<endl;
             std::cout<<"Price: "<<p[i].price<<endl;
        }
    }
}
int main(){
    int n;
    std::cout<<"Enter the size: "<<endl;
    cin>>n;
    Car *p= new Car[n];
    input(p,n);
    display(p,n);
     delete[] p;
}