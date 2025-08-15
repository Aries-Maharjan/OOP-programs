#include <iostream>
using namespace std;
class test
{
    private:
    int x,y;
    public:
test()//default constructor
    {
       x=5;
       y=10;
    }
test (int a,int b)//parameterized constructor
{
    x=a;
    y=b;
}
test (test &t)//copy constructor
{
    x=t.x;
    y=t.y;
}
 void display()
{
    cout<<"The value of X is=="<<x<<endl<<"The value of Y is =="<<y<<endl;
}};
int main()
{
    test t;
    t.display();
    test t1(20,30);
    t1.display();
    test t2=t1;
    t2.display();    
    return 0;
}