#include<iostream.h>
#include<conio.h>
class marks
{
    public :
    int dbms,marathi,IT,rdbms,clang;
    int tot;
    float per;

    void accept()
    {
	cout<<"enter 5 subject marks :";
	cin>>dbms>>marathi>>IT>>rdbms>>clang;
    }
    void disp()
    {
       tot=dbms+marathi+IT+rdbms+clang;
       per=tot/5;

       cout<<"total marks="<<tot<<endl;
       cout<<"percetage="<<per<<endl;
    }
};

int main()
{
    marks m1;
    clrscr();
    m1.accept();
    m1.disp();
    getch();
    return 0;

}