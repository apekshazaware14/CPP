#include<iostream.h>
#include<conio.h>
class emp
{
     public :
     int eno;
     char ename[20];
     float sal;

     void accept()
     {
	  cout<<"enter eno :";
	  cin>>eno;
	  cout<<"enter ename :";
	  cin>>ename;
	  cout<<"enter per :";
	  cin>>sal;
     }
     void disp()
     {
	  cout<<"enter employee number="<<eno<<endl;
	  cout<<"enter employee name="<<ename<<endl;
	  cout<<"enete employee salary="<<sal<<endl;
     }
};
int main()
{
    emp e1;
    clrscr();
    e1.accept();
    e1.disp();
    getch();
    return 0;
}