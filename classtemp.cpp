#include <iostream>
#include<conio.h>
using namespace std;
template <class tem>
class sum{
    private: tem a,b,s;
    public:
    void input(){
        cout<<"Enter a,b"<<endl;
        cin>>a>>b;
    }
    void add(){
        s=a+b;
    }
    void disp()
    {
        cout<<"The sum is "<<s<<endl;
    }
};
int main()
{
     sum<int> s1;
     s1.input();
     s1.add();
     s1.disp();
     sum<float> s2;
     s2.input();
     s2.add();
     s2.disp();
    return 0;
    getch();
}