#include<iostream>

using namespace std;

enum day{sun = 100, mon, tues, wed , thur, fri, sat};

int main(){
    enum day d;
    d= mon;
    cout<<"The value of wed is "<<d<<endl;
    cout<<d;

    return 0;
}