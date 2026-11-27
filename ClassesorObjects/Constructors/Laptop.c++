#include<iostream>
using namespace std;
class Laptop{
    private:
    string brand;
    string RAM;
    long price;
    public:
    Laptop(){
         brand = "HP";
         RAM = "64Gb" ;
         price = 500000;
    }
    Laptop(string brand,string RAM,long price){
        this->brand=brand;
        this->RAM=RAM;
        this->price=price;
    }
    void display(){
        cout<<"brand: "<<brand<<" |"<<"RAM: "<<RAM<<" |"<<"price: "<<price;
    }
};
int main(){
    Laptop a("ASUS","64GB",200000);
    a.display();
}