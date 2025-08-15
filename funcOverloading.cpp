#include <iostream>
#include<conio.h>
using namespace std;
const float PI=3.1416;
float VOL(float l)
{
    return(l*l*l);
}
float VOL(float l,float b,float h)
{
    return(l*b*h);
}
float VOL(float r,float h)

{
    return(PI*r*r*h);
}
int main()
{
    float l1,b1,h1,h,r;
    cout<<"Enter the value of l,b,h:"<< endl;
    cin>>l1>>b1>>h1;
    cout<<"Enter the value of r:"<< endl;
    cin>>r;
    cout<<"The Volume of Cube is :"<<VOL(l1)<<endl;
    cout<<"The Volume of Cuboid is :"<<VOL(l1,b1,h1)<<endl;
    cout<<"The Volume of CYLINDER is :"<<VOL(r,h1)<<endl;
    return 0;
    getch();
}