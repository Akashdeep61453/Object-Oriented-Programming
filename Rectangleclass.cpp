#include<iostream>
using namespace std;
class Rectangle{
    int length,bredth;
    public:
    // Default constructor
    Rectangle(){
     length =0;
     bredth =0;
    }
    // Parametrised constructor
    Rectangle(int l1,int l2){
        length = l1;
        bredth =l2;
    }

    Rectangle(int j){
        length =j;bredth =j;
    }
    int area(){
        return length*bredth;
    }

};
int main(){
    Rectangle n;
    Rectangle m(5,10);
    Rectangle j(10);
    cout<<"area = "<<n.area()<<endl;
    cout<<"area = "<<m.area()<<endl;
    cout<<"area = "<<j.area()<<endl;

}