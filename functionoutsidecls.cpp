#include<iostream>
using namespace std;

class test{
public:
int x; int y;
void set(int a, int b){
 x = a;
 y = b;
}
void get(void);
};
void test:: get(void){
    cout<<"Value of x is "<<x<<endl;
    cout<<"Value of y is "<<y<<endl;

}

int main(){
    test a;
    a.set(10,50);
    a.get();
    return 0;
}