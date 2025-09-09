#include<iostream>
using namespace std;
// an inline function is a function whose code is inserted
// directly at the point of each call, instead of performing
// the usual function call()
//Faster execution (no function call overhead) — especially for
// very small functions like get() or square()
class test{
    public:
    int cubee;
 inline int  cube(int x){
    return  x*x*x;
}
};
int main(){
    int n;
    cout<<"enter the number of which cube is to be found"<<endl;
    cin>>n;
    test A;
     cout<<"cube is : "<<A.cube(n);
    return 0;
}