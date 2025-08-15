#include <iostream>
using namespace std;
class complex
{
    private:
    int real,img;
    public:
    void input()
    {
        cout<<"Enter real and img part =="<<endl;
        cin>>real>>img;
    }
    void complex_add(complex c1,complex c2)
    {
        
     real=c1.real+c2.real; 
     img=c1.img+c2.img;
   
    }
    void display()

    {
        cout<<"The real part=="<<real<<endl<<"The img part =="<<img<<endl;  
    }
};
int main()
{ 
 complex c4,c5,c6;
c4.input();
 c5.input();
 c6.complex_add(c4,c5);
 c6.display();
 return 0;  
}