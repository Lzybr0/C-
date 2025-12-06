#include<iostream>

namespace dav{
    int roll;
    char name[20];
}

int main(){
    std::cout<<"Enter the name and roll no: "<<std::endl;
    std::cin>>dav::name>>dav::roll;
    std::cout<<"The entered details are"<<std::endl;
    std::cout<<dav::name<<std::endl<<dav::roll;
    return 0;

}