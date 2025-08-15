#include <iostream>
using namespace std;

class test {
    int count;
public:
    void input() {
        cout << "Enter the value of count: ";
        cin >> count;
    }
void operator --()
{
    count=count-1;
}
void operator --(int)
{
    count=count+1;
}
    void display() {
        cout << "The count is = " << count << endl;
    }
};

int main()
{
   test t1;
    t1.input();
    --t1;
    t1.display();
    t1--;
t1.display();
    return 0;
}
