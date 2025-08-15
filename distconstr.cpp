#include <iostream>
using namespace std;
class distance2
{
   
    int ft,inch;
    public:
    distance2()
    {
     ft=0;
     inch=0;
    }
    distance2(int ft1,int inch1)
    {
     ft=ft1;
     inch=inch1;
    }
    distance2 add(distance2 d1,distance2 d2)
    {
        distance2 d3;
        d3.inch=d1.inch+d2.inch;
        d3.ft=d1.ft+d2.ft+(d3.inch)/12;
        d3.inch=d3.inch%12;
      return(d3); 
    }
    void display()
    {
        cout<<ft<<"ft\t"<<inch<<"inch"<<endl;  
    }
};
int main()
{
 distance2 d4(2,4),d5(3,6),d6;
 d4.display();
 d5.display();
 d6=d6.add(d4,d5);
 cout<<"The sum of two distances is =="<<endl;
 d6.display();
 return 0;  
}