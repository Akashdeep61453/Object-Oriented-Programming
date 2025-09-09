#include<iostream>
using namespace std;
// 
class Base{
 protected:
int data;
public:
void setter(int value){
    data = value;
}
int getter(){
    return data;
}
};

class square:public Base{
public:
square(int value){setter(value);}
int squaree(){
return data*data;
}
};
/// Must give the values to variable of that class to do computation
class cube:public Base{
public:
cube(int value){setter(value);}
int cubee(){
    return data*data*data;
}

};

int main(){
 Base bs;
 square s(5);
 cube c(5);
  cout<<"square of 5 is: "<<s.squaree()<<endl;
  cout<<"cube of 5 is: "<<c.cubee()<<endl;
    return 0;
}