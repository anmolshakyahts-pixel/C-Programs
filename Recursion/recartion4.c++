#include<iostream>
using namespace std;
string  reverse(string s){
    if(s.length() ==0){
        return s;
    }
    string temp ="";
    temp=s[s.length()-1];
    return temp + reverse(s.substr(0,s.length()-1));
}
int main(){
    string  a ="Anmol Shakya";
    cout<< reverse(a);

}

    
