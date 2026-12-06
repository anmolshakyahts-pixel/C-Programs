#include<iostream>
using namespace std;
struct date{
int day;
int month;
int year;
};
void check(date *p){
   if (p->year < 1000 || p->month < 1 || p->month > 12) {
        cout << "not valid";
        return;
    }
    int daysInMonth[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
      if (p->month == 2) {
        bool isLeap = (p->year % 4 == 0 && p->year % 100 != 0) || (p->year % 400 == 0);
        if (isLeap) {
            daysInMonth[2] = 29;
        } 
    }
     if (p->day >= 1 && p->day <= daysInMonth[p->month]) {
        cout << "valid"<<" | Date: "<<p->day<<"/"<<p->month<<" /"<<p->year;
    
    } else {
        cout << "not valid";
    }
}
int main(){
    
    date p; 
    std::cout<<"enter the date: ";
    cin>>p.day>>p.month>>p.year;
    
    check(&p);
}