#include<iostream.h>
#include<conio.h>
int main()
{
    int d,a,b,sum=0,i,num;
    clrscr();
    cout<<"enter start :";
    cin>>a;
    cout<<"enter end :";
    cin>>b;
    for(i=a;i<=b;i++)
    {
	sum=0;
	num=i;
	while(num>0)
	{

	   d=num%10;
	   sum=sum+d*d*d;
	   num=num/10;
	}
	if(i==sum)
	  cout<<i<<endl;
    }
    getch();
    return 0;
}