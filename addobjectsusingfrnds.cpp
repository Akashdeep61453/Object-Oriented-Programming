#include<iostream>
using namespace std;

class Y;
class X{
    int val1;
    public:
    void getdata(int a){
        val1=a;
    }
    void print(){
        cout<<"val1 = : "<<val1<<endl;
    }
    friend int add(X,Y);
};

class Y{
    int val2;
    public:
    void getdata(int b){
        val2=b;
    }
    friend int add(X,Y);
};
int add(X obj1, Y obj2){
return obj1.val1+obj2.val2;
}


int main(){
    X a;
    Y b;
    a.getdata(10);
    b.getdata(55);
    cout<<"Sum of two objects's data is :"<<add(a,b);
  
    return 0;
}