#include <iostream>
using namespace std;
int PALIN(int n)
{
    int r, rev=0;
    while(n!=0)
    {
        r=n%10;
        rev=rev*10+r;
        n=n/10;
    }
    return(rev);
}
int main()
{
int n,k1,pal;
cout<<"Enter number: ";
cin>>n;
k1=n;
pal=PALIN(n);
if(pal==k1)
{
    cout<<"Palindrome!!";
}
else
{
    cout<<"Not Palindrome";
}
}