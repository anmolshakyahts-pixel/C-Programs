#include<iostream>
using namespace std;
class Counter{
    private:
    static int count;
    public:
    Counter(){
        count++;
    }
    Counter(const Counter &o){
        count++;
    }
    static int getCount() {
        return count;
    }
};
int Counter::count =0 ;
int main() {
    cout << "Initial Count : " << Counter::getCount() << endl;
    cout << endl;
    
    Counter c1;
    cout << "object c1" << endl;
    cout << "Total Objects: " << c1.getCount() << endl << endl;

    Counter c2, c3;
    cout << "objects c2 and c3" << endl;
    cout << "Total Objects: " << Counter::getCount() << endl << endl;

    Counter c4 = c1;
    cout << "object c4 " << endl;
    cout << "Total Objects: " << c4.getCount() << endl;
}