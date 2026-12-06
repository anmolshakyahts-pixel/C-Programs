#include<iostream>
using namespace std;
class Box{
    private:
    int length;
    int breadth;
    int height;
    public:
    Box(int length,int breadth,int height){
        this->length=length;
        this->breadth=breadth;
        this->height=height;
    }
    friend int volume(Box b);
};
int volume(Box b){
    return b.length*b.breadth*b.height;
}
int main(){
    Box e(2,5,6);
    cout<<"Volume: "<<volume(e);

}
