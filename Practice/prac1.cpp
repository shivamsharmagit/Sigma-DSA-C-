#include<iostream>
using namespace std;

int main(){
    int arr[7]={10,20,30,40,50};
    int n= sizeof(arr)/sizeof(int);
    for(int i = 0; i<n; i++){
        if(arr[i]==40){
            cout<<i<<endl;
        }
        cout<<arr[i]<<" "<<endl;
    }
    
    return 0;
}