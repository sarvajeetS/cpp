///Calculate the Area of a Circle
///[area of a circle: pi * r * r]

#include <iostream>
using namespace std;

int main(){
    double radius;
    double pi = 3.14159;

    cout<<"Enter radius:";
    cin>>radius;

    double area = pi*radius*radius;

    cout<<"Area of a circle:" << area;

    return 0;
}