#include<iostream>
using namespace std;
int main(){
    int count=0;
    int arr[]={5,8,6,4,1};
    for(int i=0;i<sizeof(arr)/sizeof(arr[0]);i++){
        count+=arr[i];
        cout<<arr[i];
    }
     cout<<endl<<count;
    

}