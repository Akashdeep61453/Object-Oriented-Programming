#include<iostream>
using namespace std;

static int count =1;

class Rectangle{
int length,bredth;
public:
Rectangle(){
   cout<<"calling constructor for "<<count<<endl;
   count++;
    length = 5;
    bredth =10;
}
~Rectangle(){
    cout<<"calling destructor for"<<count<<endl;
}
int area(){
    return length*bredth;
}
};
int main(){
Rectangle rect[3];
cout<<rect[0].area()<<endl;

cout<<rect[1].area()<<endl;
cout<<rect[2].area()<<endl;

    return 0;
}