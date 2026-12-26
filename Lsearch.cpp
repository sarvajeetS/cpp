/// Linear Search in an Array

#include<iostream>
using namespace std;

int main(){
    int arr[5];
    int target;
    int position=-1;

    cout<<"Enter 5 numbers: ";

    for(int i=0; i<5; i++){
        cin>>arr[i];
    }

    cout<<"Enter number to search:";
    cin>>target;

    for(int i=0; i<5; i++){
        if(arr[i]==target){
            position=i;
            break;
        }
    }
    if(position != -1){
        cout<<"Found at position:"<<position+1;
    }
    else{
        cout<<"Element not found";
    }
    return 0;
}