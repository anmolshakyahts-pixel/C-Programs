#include<iostream>
#include<cstring>
using namespace std;
class String1{
    private:
    char* p;
    size_t length;
    public:
    String1(const char* str=" "){
        length =std::strlen(str);
        p=new char[length +1];
        std::strcpy(p,str);
    }
    ~String1(){
        delete[] p;
    }
    String1(const String1& q){
        length=q.length;
        p=new char[length+1];
        std::strcpy(p,q.p);
    }
    bool operator==(const String1 q) const{
        if(length!=q.length){
            return false;
        }
        return std::strcmp(this->p,q.p)==0;
    }
    void display()const{
        std::cout<<p<<std::endl;
    }
};
int main(){
    String1 str1("Hello");
    String1 str2("Hello");
    if(str1==str2){
        std::cout << "str1 and str2 are equal.\n";
    } else {
        std::cout << "str1 and str2 are NOT equal.\n";
    }
}