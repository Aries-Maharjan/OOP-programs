#include <iostream>
using namespace std;
int SI(float P, float T, float R)
{
    return((P*T*R)/100);
}
int main()
{
    float P1,T1,R1,I;
    cout<<"Enter the value of P, T, R:"<< endl;
    cin>>P1>>T1>>R1;
    I=SI(P1,T1,R1);
    cout<<"The Simple Interest is :"<<I<<endl;
    return 0;
}