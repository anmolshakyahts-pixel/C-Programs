#include<iostream>
using namespace std;
void revers(string x){
     cout<<"Reverse: ";
for(int i = x.length(); i>=0;i-- ){
    cout<<x[i];
}
}
int main(){
    string a;
    cout<<"Enter you Number: ";
    cin>>a;
    revers(a);
}