#include<iostream>
using namespace std;
class complex{
public:
int real;
int imaginary;
complex()
{
real=0;
imaginary=0;
}
complex(int r,int i)
{
real=r;
imaginary=i;
}
complex addcomplex(complex c1,complex c2)
{
complex res;
res.real=c1.real+c2.real;
res.imaginary=c1.imaginary+c2.imaginary;
return res;
}
};
int main()
{
complex c1(4,5);
cout<<"Complex number 1:"<<c1.real<<"+i"<<c1.imaginary<<endl;
complex c2(8,9);
cout<<"Complex number 2:"<<c2.real<<"+i"<<c2.imaginary<<endl;
complex c3;
c3=c3.addcomplex(c1,c2);
cout<<"Sum of complex Number:"<<c3.real<<"+i"<<c3.imaginary;
cout<<endl<<endl;
//input 2
complex A(2,7);
cout<<"Complex number 1:"<<A.real<<"+i"<<A.imaginary<<endl;
complex B(8,9);
cout<<"Complex number 2:"<<B.real<<"+i"<<B.imaginary<<endl;
complex c;
c=c.addcomplex(A,B);
cout<<"Sum of complex number:"<<c.real<<"+i"<<c.imaginary;
}


