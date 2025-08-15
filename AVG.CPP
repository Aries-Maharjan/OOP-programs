#include <iostream>
using namespace std;
int &avg(int &a, int &b)
{
    return(a>b?a:b);
}

int main()
{
    int a1=12,b1=6;
   avg(a1,b1)=((a1+b1)/2);
    cout<<"a1 " << a1  <<endl << "b1: "<<b1 ;
    return 0;
}