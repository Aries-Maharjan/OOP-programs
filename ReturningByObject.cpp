#include <iostream>
using namespace std;
class time
{
    private:
    int hr,min,sec;
    public:
    void i()
    {
        cout<<"Enter hr,min,sec"<<endl;
        cin>>hr>>min>>sec;
    }
    time add_time(time t1, time t2)
    {
     time t3;
     t3.sec=t1.sec+t2.sec;
     t3.min=t1.min+t2.min+t3.sec/60;
     t3.sec = t3.sec%60;
    t3.hr= t1.hr + t2.hr +t3.min/60;
t3.min=t3.min%60;
return(t3);
    }
    void display()
    {
       cout<<"Hour="<<hr<<"\t"<<"Min="<<min<<"\t"<<"Sec="<<sec<<"\t"<<endl;
    }
};
int main()
{
time t4,t5,t6;
t4.i();
t5.i();
t6=t6.add_time(t4,t5);
t6.display();
 return 0;  
}