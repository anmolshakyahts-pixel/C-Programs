#include<iostream>
using namespace std;
class Flight{
    private:
    int flightNumber;
    string source;
    string destination;
    public:
    Flight(){
        flightNumber = 123;
      source ="Air India";
     destination ="India";
     cout<<"Flight Number: "<<flightNumber<<endl;
     cout<<"Source: "<<source<<endl;
     cout<<"Destination: "<<destination<<endl;

    }

};
int main(){
    Flight a;
}