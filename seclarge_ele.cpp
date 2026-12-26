/// Find the Second largest element in an Array

#include<iostream>
using namespace std;

int main(){
    int arr[5];

    cout<<"Enter 5 numbers:";

    for (int i=0; i <5; i++){
        cin>>arr[i];
    }
    int largest=arr[0];
    int second=arr[0];
    bool found=false;

    for (int i=1; i<5; i++){
        if(arr[i]>largest){
            second=largest;
            largest=arr[i];
            found=true;
        }
        else if(arr[i]<largest && (!found || arr[i]>second)){
            second=arr[i];
            found=true;
        }
    }

    if(found){
        cout<<"Second largest:"<<second;
    }
    else{
        cout<<"No second largest distinct element";
    }

    return 0;
}