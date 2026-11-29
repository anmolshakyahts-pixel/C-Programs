#include<iostream>
#include<stdexcept>
using namespace std;
class Fraction{
    private:
    int num,dem;
    public:
    Fraction(int num, int dem){
        if(dem==0){
            throw std::invalid_argument("Cannot divide by a fraction with a zero ");
        }
        this->num=num;
        this->dem=dem;
    }
    Fraction operator/(const Fraction& p)const{
        if(p.num==0){
            throw std::invalid_argument("Cannot divide by a fraction with a zero ");
        }
        int nNum =this->num*p.dem;
        int nDem =this->dem*p.num;
        if(nDem<0){
            nNum =-nNum;
            nDem = -nDem;
        }
        return Fraction(nNum,nDem);
    }
    void display() const{
        std::cout<<num << "/" << dem << endl;
    }
};
int main(){
    try{
        Fraction f1(2,3);
        Fraction f2(4,5);
        cout<<"Fraction 1: "<<endl;
        f1.display();
        cout<<"Fraction 2: "<<endl;
        f2.display();
        Fraction f3 = f1 /f2;
        cout<<"Result (Fraction 1 / Fraction 2):"<<endl;
        f3.display();
    }catch(const std::exception& e){
        std::cerr<<e.what()<<endl;
    }
}