#include<iostream>
using namespace std;
class Distance{
    private:
    int feet;
    int inches;
    public:
    Distance(int feet =1,int inches=1){
        this->feet=feet;
        this->inches=inches;
    }
    Distance operator+(const Distance &p)const{
        int totalf= this->feet+p.feet;
        int thitalI =this->inches+p.inches;

        if(thitalI>=12){
            totalf +=(thitalI/12);
            thitalI =thitalI%12;
        }
        return Distance(totalf,thitalI);
    }
    void display() const{
        cout<<feet<<" ft, "<<inches<<" in "<<endl;
    }
};
int main(){
    Distance d1(2,6);
    Distance d2(6,8);
    Distance d3 = d1+d2;
    d3.display();
}