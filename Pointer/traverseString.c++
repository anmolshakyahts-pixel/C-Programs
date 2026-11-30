#include<iostream>
using namespace std;
void input(char *p, int n){
    for(int i = 0;i<n;i++){
        cin>>*(p+i);
    }
}
void read(char *p){
    for(int i =0;i=='\0';i++){
        std::cout<<p<<endl;
    }
}
int vowels(char *p){
    int a =0;
     for(int i =0;i=='\0';i++){
        if(p[i]=='a'||p[i]=='A'||p[i]=='e'||p[i]=='E'||p[i]=='i'||p[i]=='I'||p[i]=='o'||p[i]=='O'||p[i]=='u'||p[i]=='U'){
            a++;
        }
    }
    return a;
}
int main(){
    int a ;
   std::cout<<"enter the size of array: "<<endl;
   cin>>a;
    char ra[a];
   input(ra,a);
   read(ra);
   std::cout<<"Total Number of vowel in string: "<<vowels(ra)<<endl;
}