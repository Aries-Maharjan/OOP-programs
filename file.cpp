#include<iostream>
#include<conio.h>
#include<fstream>
using namespace std;
class employee{
    char name[50],post[50];
    float sal;
    public:
    void input(){
        cout<<"Enter the details of an employee="<<endl;
        cin>>name>>post>>sal;
    }
    void display(){
        cout<<"Name="<<name<<endl<<"Post ="<<post<<endl<<"Salary="<<sal<<endl;
    }
};
int main()
{ employee e;
int i;
ofstream outf("employee.bin");
for(i=0;i<5;i++)
{
        e.input(); 
    outf.write((char*)(&e),sizeof(e));
    }
outf.close();

ifstream inf("employee.bin");
for (i=0;i<5;i++){
inf.read((char*)(&e),sizeof(e));
    e.display();
}
inf.close();
getch();return 0;
}