#include <iostream>
using namespace std;
#define PI 3.1416
float Area(float r)
{
    return(PI*r*r);
}
float circum(float r)
{
    return(2*PI*r);
}
int main()
{
    float r,A,C;
    cout<<"Enter Radius: \n";
    cin>>r;
    A=Area(r);
    C=circum(r);
    cout<<"Area is: " << A  <<'\n' << "Circumference is: "<<C ;
    return 0;
}