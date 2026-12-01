#include<iostream>
#include<cctype> 
using namespace std;
bool check(string s){
     if (s.length()<=1) { 
        return true; 
    }
    if(tolower(s[0])!=tolower(s[s.length()-1])){
        return false;
    }
    return check(s.substr(1,s.length()-2));
}
int main(){
    string a ="nam";
    cout<<check(a);
}