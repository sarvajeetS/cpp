/// Find the Frequency of an Element in an Array

#include <iostream>
using namespace std;

int main(){
    int arr[5];
    int target, count=0;

    cout<<"Enter 5 numbers:";

    for (int i=0; i<5; i++){
        cin >>arr[i];
    }

    cout<<"Enter number to count:";
    cin>>target;

    for (int i=0; i<5; i++){
        if (arr[i]==target){
            count++;
        }
    }
    cout<<"Frequency:"<<count;

    return 0;
}