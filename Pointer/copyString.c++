#include<iostream>
using namespace std;
void input(char *p,int n){
    for(int i =0; i<n;i++){
        cin>>*(p+i);
    }
}
void copy(char *p,char *q,int n){
    for(int i =0;i<n;i++){
        *(q+i)= *(p+i);
    }
}
void disply(char *p,char *q,int n){
    std::cout<<"String1: "<<endl;
    for(int i =0;i<n;i++){
       cout<< *(p+i);
    }
    cout<<endl;
    std::cout<<"CopyString: "<<endl;
    for(int i =0;i<n;i++){
       cout<< *(q+i);
    }

}
int main(){
    int n;
    cout<<"Enter the length of string: "<<endl;
    cin>>n;
    char p[n];
    char q[n];
    input(p,n);
    copy(p,q,n);
    disply(p,q,n);
}