#include<iostream>
#include<conio.h>
#include<fstream>
using namespace std;
class student{
    public:
       char name[50],fac[50];
    int id;
};
int main()
{ student s[50]; int i;
cout<<"Enter the details of 5 students==";
ofstream outf("student.txt");
for(i=0;i<5;i++){
 cin>>s[i].name>>s[i].fac>>s[i].id;
outf << s[i].name << " " << s[i].fac << " " << s[i].id << endl;}
outf.close();
ifstream inf("student.txt");
cout<<"The details of 5 students whose id is in between 15 to 35="<<endl;
for(i=0;i<5;i++){
inf>>s[i].name>>s[i].fac>>s[i].id;
if(s[i].id>15 && s[i].id<30){
cout<<"\nname="<<s[i].name<<endl<<"\nfaculty="<<s[i].fac<<endl<<"\nid="<<s[i].id;}}
inf.close();
getch();
return 0;
}