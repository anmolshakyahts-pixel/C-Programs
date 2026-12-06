#include<iostream>
using namespace std;
class Book{
    private:
    string title;
    public:
    Book(){
        title ="Harry Poter";
    }
    string getTitle() const{
        return title;
    }
};
int main(){
   const Book t;
   cout<<"Book: "<<t.getTitle()<<endl;
}