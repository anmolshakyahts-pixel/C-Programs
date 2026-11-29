#include<iostream>
using namespace std;
void PrintArr(int *p, int n){

    for(int i = 0;i<n;i++){
      
        cin>>*(p+i);
        
    }
    for(int j =0;j<n;j++){
        cout<<*(p+j)<<" "<<endl;
        
    }
}
int main(){
    int a=0;
    int *p;
    cin>>a;
    PrintArr(p,a);
}