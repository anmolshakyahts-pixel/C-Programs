#include <iostream>
using namespace std;
float discount(float x){
    if(x> 500){
        return ((x-(float)10/100*x));
    }
    else{
        return x;
    }
}
int main(){
    cout<<"Enter the Purchase amount: ";
    float a;
    cin>> a;
    cout<<"Total Amount :"<<discount(a);
    return 0;

}