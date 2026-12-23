#include<iostream>
using namespace std;

int main(){
    int a =10;
    int *ptr = &a;
    float pi = 3.14;
    float *ptr2 = &pi;
    cout<<&a<<" = "<<ptr<<"\n";
    cout<<&pi<<"\n";
    cout<<ptr2<<endl;
    cout<<sizeof(ptr)<<endl;
    cout<<sizeof(a)<<endl;

    int **pptr = &ptr;
    cout<<&ptr<<" = "<<pptr<<endl;


    cout<<*ptr<<endl;//dereferencing operator
    *ptr = 20;//modified a using dereferencing operator
    cout<<a<<endl;
    return 0;
}