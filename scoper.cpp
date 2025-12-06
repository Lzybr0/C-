#include<iostream>

using namespace std;

namespace kaski{
    int ctzn;
    char name[20];

    void show_detail(){
        cout<<"The details of person from Kaski is"<<endl;
        cout<<name<<endl<<ctzn<<endl;
        
    }
}

namespace kathmandu{
    char name[20];
    int ctzn;

    void show_detail(){
        cout<<"The details of person from Kathmandu is"<<endl;
        cout<<name<<endl<<ctzn<<endl;
    }
 }    

 int main(){
    cout<<"Enter details of person from Kaski"<<endl;
    cin>>kaski::name>>kaski::ctzn;
    cout<<"Enter details of person from Kathmandu"<<endl;
    cin>>kathmandu::name>>kathmandu::ctzn;
    kaski::show_detail();
    kathmandu::show_detail();

    return 0;

    
 }




