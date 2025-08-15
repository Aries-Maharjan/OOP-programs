#include <iostream>
#include<conio.h>
using namespace std;
template <class tem>
void print(tem a)
{
 cout<<"\nGeneric Data\n"<<a;
}
void print( int a)
{
 cout<<"\nInteger data"<<a;
}
void print( double a)

{
    cout<<"\ndouble data"<<a<<endl;
}
int main()
{
     print("Nepal");
     print(1);
     print(10.5);
     print(304985.9855);
    return 0;
    getch();
}