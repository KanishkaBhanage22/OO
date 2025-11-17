//calculator
#include <iostream>
using namespace std;
int main()
{
int a,b;
char symbol;
cout<<"Enter two numbers:";
cin>>a>>b;
cout<<"Enter a operator:";
cin>>symbol;
switch(symbol)
{
case '+':
cout<<"Addition is:"<<a+b<<endl;
break;
case '-':
cout<<"Substraction is:"<<a-b<<endl;
break;
case '*':
cout<<"Multiplication is:"<<a*b<<endl;
break;
case '/':
cout<<"Division is:"<<a/b;
break;
default:
cout<<"invalid input";
break;
}
return 0;
}

