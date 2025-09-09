#include<iostream>
using namespace std;
int main(){

    /// 1-D Array creation and deletion
 char* pvalue  = NULL;     
 pvalue  = new char[10];  
 delete [] pvalue;       
 
 double* svalue  = NULL;     // Pointer initialized with null 
svalue = new double[40]; //Allocate memory for a 3x4 array
 delete [] pvalue;
    // double* pvalue = NULL;
    // pvalue = new double;
    // *pvalue = 574874.5465;
    // cout<<"value of pvalue is :"<<*pvalue;
    // delete pvalue;
    
    return 0;
}