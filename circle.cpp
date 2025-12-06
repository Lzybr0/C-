#include<iostream>
#define PI 3.14

using namespace std;

int main(){
    float r, area;
    cout<<"Enter radius: "<<endl;
    cin>>r;
    area = PI*r*r;
    cout <<"The area is: "<<area;
    return 0;

}