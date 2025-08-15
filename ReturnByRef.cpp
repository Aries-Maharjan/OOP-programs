#include <iostream>
#include <conio.h>
using namespace std;
int &min(int &a,int &b)
{
    return(a<b?a:b);
}
int main()
{
    int a1=10,b1=6;
    min(a1,b1)=-2;
    cout<<"a1=="<<a1<<endl<<"b1=="<<b1<<endl;
    return 0;
}