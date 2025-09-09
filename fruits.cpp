// 3.	Make a class named Fruit with a data member to calculate the number of fruits in a basket.
// Create two other class named Apples and Mangoes to 
//calculate the number of apples and mangoes in the basket.
// Print the number of fruits of each type and the total number of fruits in the basket.
#include<iostream>
using namespace std;

class Fruit{
public:
 static int no_of_fruits;
};
int Fruit::no_of_fruits = 0;

class Apple:public Fruit{
int no_of_apples;
public:
Apple(int val){
    no_of_apples =val;
    no_of_fruits += no_of_apples;
}
int getter(){
    return no_of_apples;
}
};
class Mango:public Fruit{
int no_of_Mangoes;
public:
Mango(int val){
    no_of_Mangoes = val;
    no_of_fruits +=no_of_Mangoes;
}
int getter(){
    return no_of_Mangoes;
}
};
int main(){
    //Fruit F;
Apple ap(7);
Mango mg(10);
cout<<"NUmber of apples in basket are :"<<ap.getter()<<endl;
cout<<"Number of Mangoes in basket are : "<<mg.getter()<<endl;
cout<<"Total number of fruits in basket are :"<<Fruit::no_of_fruits<<endl;
    return 0;
}