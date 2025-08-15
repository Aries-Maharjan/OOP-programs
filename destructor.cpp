#include <iostream>
using namespace std;
class complex
{
    private:
    int real,img;
    public:
   complex()
   {
    real=0;
    img=0;
   }
complex(int r1,int i1)
{
    real=r1;
    img=i1;
}
void display()
    {
        cout<<"The real part=="<<real<<endl<<"The img part =="<<img<<endl;  
    }
~ complex()
{
    cout<<"Object value destroyed"<<endl;
}};
int main()
{ 
 complex c1;
 c1.display();
 complex c2(5,10);
 c2.display();
 return 0;  
}