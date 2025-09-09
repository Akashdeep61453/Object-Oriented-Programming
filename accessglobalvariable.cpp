#include<iostream>
using namespace std;
int a = 100;
class test{
public:
static int a;
void setdata(int x){
    a=x;
}

};
int main(){
int a = 80;
cout<<::a;
    return 0;
}
// displayglobalvariable