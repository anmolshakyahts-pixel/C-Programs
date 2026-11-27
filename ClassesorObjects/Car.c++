#include<iostream>
using namespace std;
class Car
{
private:
    string brand;
    string model;
    int price;
public:
    Car(){}

    Car(string brand ,string model,int price){
       this->brand=brand;
       this->model=model;
       this->price=price; 
    }
    friend void input(Car *p, int n);
    friend void display(Car *p, int n);
};
void input(Car *p ,int n){
        for(int i =0;i<n;i++){
            std::cout<<"Enter Car Brand Name: "<<endl;
            cin>>p[i].brand;
             std::cout<<"Enter Car Model Name: "<<endl;
            cin>>p[i].model;
            std::cout<<"Enter Car Price: "<<endl;
            cin>>p[i].price;
        }
        
    }
    void display(Car *p, int n){
        for(int i =0;i<n;i++){
            std::cout<<"Brand: "<<p[i].brand<<endl;
            std::cout<<"Model: "<<p[i].model<<endl;
            std::cout<<"Price: "<<p[i].price<<endl;
        }
    }
int main(){
    int n;
    std::cout<<"Enter number (how much data u want to enter: )"<<endl;
    cin >> n;
    Car c[n];
    input(c,n);
    display(c,n);
}

