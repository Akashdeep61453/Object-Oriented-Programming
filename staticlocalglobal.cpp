#include<iostream>
using namespace std;
int a = 500;
class test{
    public:
    static int a;
};
int test:: a =100;
int main(){
    int a = 50;
    cout<<"Global a is "<<::a<<endl;
    cout<<"Local a is"<<a<<endl;
    cout<<"static a is "<<test::a<<endl;
    return 0;
}