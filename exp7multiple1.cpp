#include<iostream>
using namespace std;
class vehicle{
public:
vehicle(){
cout<<"This is a vehicle\n";}
};
class FourWheeler{
public:
FourWheeler(){
cout<<"This is a 4 wheeler\n";}
};
class car:public vehicle,public FourWheeler{
public:
car(){
cout<<"This 4 wheeler vehicle is a vehicle is a car\n";}
};
int main()
{
car obj;
return 0;
}

