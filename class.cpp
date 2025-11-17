//program using classes
#include<iostream>
using namespace std;
class student
{
private:
int rn;
string name;
public:

void input()
{
cout<<"Enter roll no:"<<endl;
cin>>rn;
cout<<"Enter name:"<<endl;
cin>>name;
}
void display()
{
cout<<"Your roll no is:"<<rn<<endl;
cout<<"Your name is:"<<name<<endl;
}
};
int main()
{
student stud;
stud.input();
stud.display();
return 0;
}

