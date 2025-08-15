#include <iostream>
using namespace std;
int factorial(int n)
{
    if (n==0||n==1)
    {
        return(1);
    }
    else
    {
        return(n*factorial(n-1));
    }
}
int main()
{
    int n,result=0;
    cout<<"Enter n: ";
    cin>>n;
    result=factorial(n);
    cout<<"The factorial is : " << result;
    return 0;
}