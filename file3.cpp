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
e.input();
ofstream outf("student.dat");
outf.write((char*)(&e),sizeof(e));
outf.close();
ifstream inf("student.dat");
inf.read((char*)(&e),sizeof(e));
cout<<"The details of the employee is= "<<endl;
e.display();
inf.close();
getch();
return 0;
}