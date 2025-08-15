#include <iostream>
#include <cmath>
using namespace std;
class dis
{
    private:
    float d,x1,x2,y1,y2;
    public:
    void input()
    {
        cout<<"Enter x1,x2,y1,y2"<<endl;
        cin>>x1>>x2>>y1>>y2;
    }
    void process()
    {
       d= sqrt(pow(x2-x1,2)+(y2-y1,2));
    }
    void output()
    {
        cout<<"The distance between 2 points is ="<<d<<endl;  
    }
};
int main()
{
 dis d1;
d1.input();
 d1.process();
 d1.output();
 return 0;  
}