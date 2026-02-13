#include<iostream>
using namespace std;
int main(){
    int n,count=0;
    int arr[n];
    cout<<"enter the size of array= ";
    cin>>n;
for(int i=0;i<n;i++){
    cin>>arr[i];
}
for(int j=0;j<n;j++){
    if(arr[j]%2==0){
    count++;
}
}
cout<<"Total number of even elements present in the array= "<<count;


}