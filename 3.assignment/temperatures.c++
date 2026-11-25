#include<iostream>
using namespace std;
void input(int *p){
    std::cout<<"Enter the temp: "<<"\n";
    for(int i =0; i<7;i++){
        cin>> *(p+i);
    }
}
void higOrlow(int *p){
    int l =p[0];
    int h =p[0];
    int a=0,b=0;
    
    for( int i =0; i<7;i++){
        if(*(p+i)>h){
            h =*(p+i);
            a =i;
        }
        if(*(p+i)<l){
            l =*(p+i);
            b=i;
        }
    }
    std::cout<<"Hottest day is "<<a<<" Tempreatures: "<<h<<'\n';
    std::cout<<"Coldest day is "<<b<<" Tempreatures: "<<l<<"\n";
}
int main(){
    int temp[7];
    input(temp);
    higOrlow(temp);
}