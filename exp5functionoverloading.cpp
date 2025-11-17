#include<iostream>
using namespace std;
int area(int);
int area(int, int);
float area(float);
float area(float,float);
int main()
{
int l,b,s;
float r,ht,bs;
cout<<"Enter side of sqaure:"<<endl;
cin>>s;
cout<<"Enter lenghth and breadth of rectangle"<<endl;
cin>>l>>b;
cout<<"Enter radius of the circle:"<<endl;
cin>>r;
cout<<"Enter height and base of a triangle:"<<endl;
cin>>ht>>bs;
cout<<"Area of sqaure :"<<area(s)<<endl;
cout<<"Area of rectangle :"<<area(l,b)<<endl;
cout<<"Area of circle :"<<area(r)<<endl;
cout<<"Area of triangle :"<<area(ht,bs)<<endl;
return 0;
}
int area(int s)
{
return s*s;
}
int area(int l, int b)
{
return l*b;
}
float area(float r)
{
return 3.142*r*r;
}
float area(float ht, float bs)
{
return ((ht*bs)/2);
}
