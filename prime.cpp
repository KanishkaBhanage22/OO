//prime number
#include <iostream>
using namespace std;
int main()
{
int a,i,count=0;
cout<<"Enter a number";
cin>>a;
if(a<=1)
{
cout<<"The number is not prime";
}
else
{
for(i=1;i<=a;i++)
{
if(a%i==0)
{
count++;
}
}
if(count<=2)
{
cout<<"The number is prime";
}
else
{
cout<<"The number is not prime";
}
}
return 0;
}
