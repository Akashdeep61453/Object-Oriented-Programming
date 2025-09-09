#include<iostream>
using namespace std;

class test{
public:
int x; int y;
void set(int a, int b){
 x = a;
 y = b;
}
void get(void){
    cout<<"Value of x is "<<x<<endl;
    cout<<"Value of y is "<<y<<endl;

}
test change(test& a ){
    a.x += 10;
    a.y += 10;
    return a;
}void changee(int& x, int& y){ 
    x += 10;
    y +=10;
}
};


int main(){
    test a;
    a.set(15,20);
    a.changee(a.x,a.y); 
    //a.change(a); 
    a.get();
    return 0;
}