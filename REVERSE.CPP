#include<iostream.h>
#include<conio.h>
int main()
{
     int num,d,rev=0;
     clrscr();
     cout<<"enter number :";
     cin>>num;
     while(num>0)
     {
	 d=num%10;
	 rev=rev*10+d;
	 num=num/10;
     }
     cout<<"reverse number="<<rev;
     getch();
     return 0;

}