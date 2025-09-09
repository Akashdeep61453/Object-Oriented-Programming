#include<iostream>
using namespace std;

class Base{
    int data1;
    public:
    void set(){
        data1=10;
    }
    void get(){
        cout<<"Data1: "<<data1;
    }
};

// PROTECTED MODE OF INHERITANCE
class derived: protected Base{
    public:
  void showprivatee(){
    set();
    get();
  }
};
// PRIVATE MODE OF INHERITANCE
// class Derived:private Base{
//   public:
//   void showprivate(){
//   set();
//   get();
//   }
// };
int main(){
 derived der;
 der.showprivatee();
}