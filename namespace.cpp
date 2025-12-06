#include<iostream>

using namespace std;

namespace dav {
    char name[20];
    int rollno;
    char address[20];
}

using namespace dav;

int main(){
    cout<<"Enter your name and rollno: "<<endl;
    cin>>name>>rollno;
    cout<<"The entered details are"<<endl;
    cout<<name<<endl<<rollno;

    return 0;
}