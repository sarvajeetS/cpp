/// Remove duplicate elements from an Array

#include <iostream>
using namespace std;

int main(){
    int arr[5];

    cout<<"Enter 5 numbers: ";

    for(int i=0; i<5; i++){
        cin>>arr[i];
    }

    cout<<"Unique elements: ";

    for (int i=0; i<5; i++){
        bool duplicate=false;

        for (int j=0; j<i; j++){
            if(arr[i]==arr[j]){
                duplicate=true;
                break;
            }
        }
        if(!duplicate){
            cout<<arr[i]<<" ";
        }
    }
    return 0;
}