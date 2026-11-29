#include<iostream>
using namespace std;
class Time{
    private:
    int hours;
    int minutes;
    public:
    Time(int hours=0,int minutes=0){
        this->hours=hours;
        this->minutes=minutes;
    }
    Time& operator++(){
        this->minutes++;
        if(this->minutes>=60){
            this->minutes=0;
            this->hours++;
        }
        return *this;
    }
    Time operator++(int){
        Time temp =*this;
        ++(*this);
        return temp;
    }
    
    friend ostream& operator<<(ostream& os, const Time& t) {
        os << t.hours << " hours and " << t.minutes << " minutes";
        return os;}
};
int main(){
    Time a(3,50);
    a++;
    cout<<a;
}