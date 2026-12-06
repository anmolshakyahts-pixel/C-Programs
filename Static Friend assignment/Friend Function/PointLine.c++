#include<iostream>
using namespace std;
class Line;
class Point{
    private:
    int x;
    int y;
    public:
    void input(){
        cout<<"Enter the x and y:"<<endl;
        cin>>x>>y;
    }
    friend void lies(Point p,Line l);
};
class Line{
    private:
    int a,b,c;
    public:
     void input(){
        cout<<"Enter the a,b and c:"<<endl;
        cin>>a>>b>>c;
    }
    friend void lies(Point p,Line l);
};
void lies(Point p,Line l){
    int result = (l.a * p.x) + (l.b * p.y) + l.c;
    if (result == 0 || (result > -0.0001 && result < 0.0001)) {
        cout << "Result: The point LIES on the given line" << endl;
    } else {
        cout << "Result: The point does NOT lie on the line" << endl;
    }
}
int main(){
    Point p;
    Line l;
    p.input();
    l.input();
    lies(p,l);
}