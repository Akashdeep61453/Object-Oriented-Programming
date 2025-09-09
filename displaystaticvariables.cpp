#include<iostream>
using namespace std;
/* Static int needs definition outside the class
it belongs to class whereas normal int belongs to each object individually
it does affected by other objects whereas normal int does not affect by other
objects
all objects of class share same static variable
*/
class test{
public:
 static int a;
 void setdata(int x){
    a =x;
}
};
 int test ::a =0;

int main(){
test A;
A.setdata(500);
cout<<"value of local a is "<<A.a<<endl;

    return 0;
}