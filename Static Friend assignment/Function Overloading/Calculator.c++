#include<iostream>
using namespace std;
class Calculator{
   
    public:
    int add(int a ,int b){
        int c = a+b;
        return c;
    }
    int add(int a , int b , int c){
        int d = a+ b+c;
        return d;
    }
    float add(float a, float b){
        float c = a+b;
        return c;
    }
};
int main(){
    int a, b, c;
    cout<<"Enter thr numbers: "<<endl;
    cin>>a>>b>>c;
    Calculator cal;
    std::cout<<cal.add(a,b,c)<<endl;
}