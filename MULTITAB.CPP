#include<iostream.h>
#include<conio.h>
int main()
{
     int num,i;
     clrscr();
     cout<<"enter number :";
     cin>>num;
     cout<<"multiplication table :";
     for(i=1;i<=10;i++)
     {
	 cout<<" "<<endl<<num*i<<endl;
     }
     getch();
     return 0;
}
