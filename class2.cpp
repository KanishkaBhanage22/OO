#include<iostream>
using namespace std;
class student
{
private:
int rn;
public:
void display()
{
rn=90;
cout<<"Your roll no is"<<rn<<endl;
cout<<"Your department is CSE"<<endl;
}
};
int main()
{
student stud;
stud.display();
return 0;
}
