#include<iostream>
#include<conio.h>
#include<fstream>
using namespace std;
class employee{
   public: char name[50],post[50];
    float sal;
};
int main()
{ employee e;
int i;
ofstream outf("employee.txt");
cout<<"Enter details"<<endl;
for(i=0;i<3;i++){
cin>>e.name>>e.post>>e.sal;
outf<<e.name<<endl<<e.post<<endl<<e.sal;
}
outf.close();
ifstream inf("employee.txt");
cout<<"The details are::"<<endl;
for(i=0;i<3;i++){
if(e.sal>20000 && e.sal<40000){
    inf>>e.name>>e.post>>e.sal;
cout<<"Name="<<e.name<<endl<<"Post="<<e.post<<endl<<"Salary="<<e.sal<<endl;}}
inf.close();
getch();return 0;
}