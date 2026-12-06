#include<iostream>
using namespace std;
struct Movie
{
   char title[60];
   char director[20];
   int rating;
};
void input(Movie *p,int n){
    for(int i = 0;i<n;i++){
        cout<<" Title: "<<endl;
        cin>>p[i].title;
     cout<<" Director: "<<endl;
        cin>>p[i].director;
    cout<<"Rating: "<<endl;
    cin>>p[i].rating;
    }
}
void display(Movie *p,int n){
    Movie h = p[0];
     for(int i = 1;i<n;i++){
        if(p[i].rating>h.rating){
            h =p[i];
        }
    }
    cout<<"Title: "<<h.title<<" | Director: "<<h.director<<" | Rating: "<<h.rating;
}
int main(){
    int n;
    cout<<"Enter the number of movie dital u gona enter: "<<endl;
    cin>>n;
    Movie p[n];
    input(p,n);
    display(p,n);
}
