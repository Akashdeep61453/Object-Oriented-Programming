#include<iostream>
using namespace std;

class X;
class Calculator{
    public:
    int add(X);
};
class X{
    int val1,val2;
    public:
    void getdata(int a,int b){
        val1=a;
        val2 =b;
    }
    void print(){
        cout<<"val1 = : "<<val1<<endl;
    }
    friend class Calculator;
};

int Calculator::add(X obj){
    return obj.val1+obj.val2;
}



int main(){
    X a;
    a.getdata(10,55);
    Calculator res;
    cout<<"Sum of two objects's data is :"<<res.add(a);
  
    return 0;
}