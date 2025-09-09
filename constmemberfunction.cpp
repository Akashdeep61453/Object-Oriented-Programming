#include<iostream>
using namespace std;
// const function we can not change the class variables
// the function parameter which call the const function 
// function parameter can be modified but class variable can't
// cannot call any non constant member function inside it
// this pointer points to the objects member variable x
class test{
    public:
    int x=20;

     void getdata(int y)const{
        // x = y; incorrect cannot modify class variable
        y = x+10;// can modify function parameter
        y = y+10;// both x are parameters
        cout<<"value of x is "<<x<<endl;
        cout<<"value is "<<y<<endl;// print 30 now
        cout<<"Value is "<<this->x<<endl;
    }

};
int main(){
    test obj;
    obj.getdata(50);
    return 0;
}