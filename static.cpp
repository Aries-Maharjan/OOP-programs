#include <iostream>
using namespace std;
class test
{
 private:
    static int a;//static data declaration
    int x;//normal variable
public:
void input()
    {
        cout<<"enter x=="<<endl;
        cin>>x;
    }
void show()
{
 cout<<"The value of x is"<<x<<endl<<"The value of a is"<<a<<endl;
}
static void showcount()
{
    cout<<"The value of a=="<<a<<endl;
}};
int test::a;//data definition
int main()
{
    test t;
    t.input(); 
    t.show(); 
    test::showcount();//static function call
    return 0;
}