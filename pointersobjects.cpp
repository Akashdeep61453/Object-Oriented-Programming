#include<iostream>
using namespace std;
class Rectangle{
    public:
    int l1,bredth;
    // Parametrised constructor
    Rectangle(int l1,int l2){
        this->l1 = l1;
        bredth =l2;
    }


};
int main(){
    Rectangle n(5,10);
    
    Rectangle*ptr = &n;
    cout<<ptr->l1<<endl;
    cout<<n.bredth;


    return 0;
}