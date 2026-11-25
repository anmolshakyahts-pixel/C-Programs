#include<iostream>
using namespace std;
void input(char *p){
    std::cout<<"Enter the string: ";
    cin>>p; 
}
void vowelAndConsonants(char *p){
    int a=0;
    int b=0;
  
    for(int i=0;p[i] != '\0';i++){
        if(p[i]=='a'||p[i]=='A'||p[i]=='e'||p[i]=='E'||p[i]=='i'||p[i]=='I'||p[i]=='o'||p[i]=='O'||p[i]=='u'||p[i]=='U'){
         a++;
        }else{
            b++;
        }
    }
   std::cout<<"Vowels: "<<a<<"\n";
    std::cout<<"Consonants: "<<b<<"\n";
}
int main(){
    char arr[30];
    input(arr);
    vowelAndConsonants(arr);
   
}