#include <iostream>
using namespace std;
class time
{
    private:
    int hr,min,sec;
    public:
    time()//default constructor
    {
        hr=0;
        min=0;
        sec=0;
    }
    time(int hr1,int min1,int sec1)//parameterized constructor
    {
     hr=hr1;
     min=min1;
     sec=sec1;
    }
    time add(time t1,time t2)
    {
        time t3;
        t3.sec=t1.sec+t2.sec;
        t3.min=t1.min+t2.min+(t3.sec)/60;
        t3.sec=t3.sec%60;
        t3.hr=t1.hr+t2.hr+(t3.min)/60;
        t3.min=t3.min%60;
      return(t3); 
    }
    void display()
    {
        cout<<hr<<"hr\t"<<min<<"min\t"<<sec<<"sec\t"<<endl;  
    }
};
int main()
{
 time t4(3,20,50),t5(2,25,60),t6;
 t4.display();
 t5.display();
 t6=t6.add(t4,t5);
 cout<<"The sum of two times =="<<endl;
 t6.display();
 return 0;  
}