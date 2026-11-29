#include<iostream>
using namespace std;
class Vehicle{
    protected:
    string brand;
    int price;
    public:
    Vehicle(string brand,int price){
        this->brand=brand;
        this->price=price;
    }
    virtual void display(){
        cout<<" CAR: "<<endl;
        cout<<"Brand: "<<brand<<" | Price: "<<price<<endl;
    }
};
class Car: public Vehicle{
    private:
    string model;
    int mileage;
    public:
    Car(string brand,int price ,string model,int mileage): Vehicle( brand, price){
        this->model=model;
        this->mileage =mileage;
    }
    void display(){
        Vehicle::display();
        cout<<"Model :"<<model<<" | Mileage:  "<<mileage<<endl;
    }
};
int main(){
    Car a("BMW",500000,"xyz",200);
    a.display();
}