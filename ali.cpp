#include <iostream>
using namespace std;
int main()
{
   int i,hour,prize,wages;
   double socso;
   string name;
   cout<<"\t\t\t\t\tLUC Employers Payslip"<<endl;
   cout<<"\t\t\tNo\tName\tHours\tWages\tSOCSO"<<endl;
   for(i=1;i<=5;i++)
   {
    cout<<"Enter Name : ";
    cin>>name;
    cout<<"Enter Hour : ";
    cin>>hour;
    if(hour<=40)
    {
        prize=5;
    }
    else if(hour>40&&hour<=60)
    {
        prize=8;
    }
    else
    {
        prize=10;
    }
    wages=hour*prize;
    socso=wages/10.0;
    cout<<"\t\t\t"<<i<<"\t"<<name<<"\t"<<hour<<"\t"<<wages<<"\t"<<socso<<endl;
   }
}