#include<iostream>
using namespace std;
int main(){
    int arr[5]={7,2,4,5,12};
    int count=0;
    for(int i=0;i<5;i++){
        count+=arr[i];
    }
    cout<<"Total= "<<count;

}