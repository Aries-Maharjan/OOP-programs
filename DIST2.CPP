#include <iostream>
using namespace std;
class distance2
{
   
    int ft,inch;
    public:
    void input()
    {
        cout<<"Enter ft,inch=="<<endl;
        cin>>ft>>inch;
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
 distance2 d4,d5,d6;
d4.input();
 d5.input();
 d6=d6.add(d4,d5);
 d6.display();
 return 0;  
}