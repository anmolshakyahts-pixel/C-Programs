#include<iostream>
using namespace std;
string check(char x){
    if(x=='a'||x=='A'||x=='e'||x=='E'||x=='i'||x=='I'||x=='o'||x=='O'||x=='u'||x=='U'){
        return "CHARACTER IS VOWEL";
    }
    else{
        return "CHARACTER IS CONSONANT";
    }
}
int main(){
    char a;
    cout<<"Enter the Character: ";
    cin>>a;
    cout<<check(a);
}