#include<iostream>
using namespace std;
class Book{
    private:
    string book;
    int price;
    public:
    Book(string book=" ",int price= 0){
        this->book=book;
        this->price=price;
    }
    bool operator<(const Book& p)const{
        return this->price<p.price;
       
    }
};
int main(){
    Book a("xyz", 7888);
    Book b("hh",5554);
    if(a<b){
        cout<<"b is geater than a"<<endl;
    }
    else{
        cout<<"a is greater than b"<<endl;
    }
}