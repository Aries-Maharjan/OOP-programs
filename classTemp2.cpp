#include <iostream>
#include<conio.h>
using namespace std;
template <class tem>
class stack{
    private: tem arr[20]; int tos;
    public:
  stack(){
    tos=-1;
  }
  void push(tem a)
  {
    tos++;
    arr[tos]=a;
  }
  tem pop()
  {
    return(arr[tos--]);
  }
};
int main()
{
     stack<int> s1;
     s1.push(22);
     s1.push(11);
     cout<<"The popped data is "<<s1.pop()<<endl;
     stack<float> s2;
     s2.push(11.5);
     s2.push(45.5);
    cout<<"The popped data is "<<s2.pop()<<endl;
    return 0;
    getch();
}