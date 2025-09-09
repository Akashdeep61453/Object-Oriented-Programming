#include<iostream>
using namespace std;

class Student{
    protected:
  int rollno;
  string name;
  public:
  void getdetails(){// again no need of parameters
    cout<<"Enter the name of student:"<<endl;
    cin>>name;
    cout<<"Enter the roll no of student: "<<endl;
    cin>>rollno;
  }
  void displaydetails(){
cout<<"Name is "<<name<<endl;
cout<<"roll no is "<<rollno<<endl;

  }
};

class marks:public Student{
protected:
int subject1;
int subject2;
public:
void getmarks(){
    cout<<"enter marks of subject1"<<endl;
    cin>>subject1;
    cout<<"enter marks of subject2"<<endl;
    cin>>subject2;
}
void displaymarks(){
    cout<<"marks in sub1 is "<<subject1<<endl;
    cout<<"marks in sub2 si "<<subject2<<endl;
}
};

class result:public marks{
private:
int total_marks;
public:

void calculate_result(){
total_marks = subject1+subject2;
}
void display_result(){
    if(total_marks < 35){
    cout<<"The result of "<<name<<" roll no "<<rollno<<" is "<<total_marks<<"--> failed "<<endl;
    }
    else{
    cout<<"The result of "<<name<<" roll no "<<rollno<<" is "<<total_marks<<"--> passed "<<endl;
    }
}
};

int main(){
    int n;
    cout<<"Enter the number of students:"<<endl;
    cin>>n;
    result X[n];
    for(int i =0;i<n;i++){
        cout<<"Enter details of student i+1"<<endl;// i+1 not only 1
   X[i].getdetails();//no need to pass by parameters
   X[i].getmarks();
   X[i].calculate_result();// this is necessary to calculate the result before displaying it
    }
    for(int i =0 ;i<n;i++){
        cout<<"Details of Student "<<i+1<<endl<<endl;
        X[i].displaydetails();
        X[i].displaymarks();
        X[i].display_result();
    }
    return 0;
}