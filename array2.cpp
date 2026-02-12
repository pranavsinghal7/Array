#include<iostream>
using namespace std;
int main(){
    int n,count=0;
    int arr[n];
    cout<<"Enter the number of elements= ";
    cin>>n;
    for(int j=0;j<n;j++){
        cin>>arr[j];
    }
    for(int i=0;i<n;i++){
        count+=arr[i];
    }
    cout<<"Total= "<<count;
}