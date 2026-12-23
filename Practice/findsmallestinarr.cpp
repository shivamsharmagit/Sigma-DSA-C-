#include<iostream>
using namespace std;

int main(){
    int arr[]= {2,5,3,56,85,62,35,10,-22,255,23};
    int n= sizeof(arr)/sizeof(int);
    int min = arr[0];
    for(int i= 0;i<n; i++){
        if(arr[i]<min){
            min =arr[i];
        }
    }
    cout<<min<<endl;
    return 0;

}