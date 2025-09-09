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
      friend void swap(X&,Y&); 
};

class Y{
    int val2;
    public:
    void getdata(int b){
        val2=b;
    }
    void print(){
        cout<<"val2 = : "<<val2<<endl;
    }
    friend void swap(X&,Y&);
};
// swap function is neither a member function of X nor of Y
 void swap(X &a, Y &b){// object name must after the & refrence variable
 int temp = a.val1;
 a.val1 = b.val2;
 b.val2 = temp;

 }

int main(){
    X a;
    Y b;
    a.getdata(5);
    b.getdata(24);
    cout<<"values before swappping"<<endl;
    a.print();
    b.print();
    swap(a,b);
    cout<<"value after swapping"<<endl;
    a.print();
    b.print();
    
    return 0;
}