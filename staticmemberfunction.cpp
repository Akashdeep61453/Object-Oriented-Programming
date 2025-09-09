#include<iostream>
using namespace std;
// static function can be defined in the class as well
// and can be used as A.getvalue;
// but static data can only be used as class::a
class test{
    public:
static void getvalue(void){
    cout<<"output using static member function "<<endl;
};
void setvalue(void){
    cout<<"output using normal member function"<<endl;
}
};


int main(){
test A;
//test::setvalue(); needs an object to call
A.setvalue();
test::getvalue();
    return 0;
}