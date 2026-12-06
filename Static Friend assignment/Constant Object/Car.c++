#include<iostream>
using namespace std;
class Car{
    private:
    int speed;
    int mileage;
    public:
    Car(){
        speed = 100;
        mileage = 20;
    }
    Car(int speed,int mileage){
        this->speed=speed;
        this->mileage=mileage;
    }
    void display()const{
        cout<<"Speed: "<<speed<<endl;
        cout<<"Mileage: "<<mileage<<endl;
    }
};
int main(){
    const Car c(100,30);
    cout<<"Details: "<<endl;
    c.display();
}