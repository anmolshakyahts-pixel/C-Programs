#include<iostream>
using namespace std;
bool checkPal(string x){
    int last = x.length() -1;
    int frist = 0;
    bool n = true;
    while (frist<last)
    {
        if(x[frist]== x[last] ){
           n = true;
        }
        else{
            n= false;
        }
        last--;
        frist++;
    }
    return n;
}
int main(){
    string a;
    cout<<"Enter the number: ";
    cin>>a;
    if(checkPal(a)== true){
        cout<<"palindrome";
    }
    else {
        cout<<"Not a palindrome";
    }
}