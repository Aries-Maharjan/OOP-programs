#include <iostream>
using namespace std;
int reverse(int n)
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
 int n,result=0;
        cout<<"Enter number: ";
        cin>>n;
   result=reverse(n);
        cout<<"The reverse of the num is :"<<result;
    return 0;
}