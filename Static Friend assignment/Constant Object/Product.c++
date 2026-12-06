#include<iostream>
using namespace std;
class Product{
    private:
    string name;
    int price;
    public:
    Product(string n, int p) {
        name = n;
        price = p;
    }
    string getName() const {
        return name;
    }
    int getPrice() const{
        return price;
    }
};
int main(){
    const Product o("PC",666666);
    cout<<o.getPrice()<<endl;
    cout<<o.getName()<<endl;
}