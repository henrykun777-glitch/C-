#include <iostream>
using namespace std;
int main()
{
long num,total;
cout<<"enter password : ";
cin>>num;
total=num/10000000;
cout<<total;
if(total>=1&&total<=9)
{
    cout<<"the password is weak";
}
else if(total>=1&&total<=99)
{
    cout<<"the password is not strong enough";
   
   
}
else
{
    cout<<"strong";
}
}