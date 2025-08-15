#include <iostream>
#include<conio.h>
using namespace std;
class Base{
 public: virtual void disp(){
    cout<<"Parent class"<<endl;
 }};
 class derived: public Base{
 public: void disp(){
    cout<<"Child Class"<<endl;
 }
};
int main()
{
    derived D;
    Base *bp;
    bp=&D;
    bp->disp();
    return 0;
    getch();
}