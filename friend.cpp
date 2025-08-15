#include <iostream>
using namespace std;
class two;//friend class declaration
class one
{
int a;
public:
void input()
{
    cout<<"Enter the value of a"<<endl;
    cin>>a;
}
friend int sum(one o, two t);//friend function declaration
};
class two
{
int b;
public:
void input()
{
    cout<<"Enter the value of b"<<endl;
    cin>>b;
}
friend int sum(one o, two t);//friend function declaration
};
int sum(one o,two t)//friend funtion definition
{
    return(o.a+t.b);
}
int main()
{
   one o1;
   two t1;
   o1.input();
   t1.input();
   cout<<"The sum is "<<sum(o1,t1);
   return 0;
}