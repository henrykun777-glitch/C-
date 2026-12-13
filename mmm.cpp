#include <iostream>
using namespace std;
int main()
{
    int i,n=50,low=1000,high=9999,x,r1=0,r2=0,r3=0,r4=0,even=0,range,div5=0;
    range=high-low+1;
    for (i=0;i<=n;i++)
    {
        x=low+rand()%range;
        cout<<"\t"<<x;
        if(i%5==0)
        {
            cout<<"\n";
        }
        if(x>=1000&&x<=2499)
        {
            r1++;
        }
        else if(x>=2500&&x<=4999)
        {
            r2++;
        }
        else if(x>=5000&&x<=7499)
        {
            r3++;
        }
        else
        {
            r4++;
        }
        if(x%2==0)
        {
            even++;
        }
        if(x%5==0)
        {
            div5;
        }
    }
    cout<<"\n\n\tNumber that falls between 1000-2499="<<r1;
    cout<<"\n\n\tNumber that falls between 2500-4999="<<r2;
    cout<<"\n\n\tNumber that falls between 5000-7499="<<r3;
    cout<<"\n\n\tNumber that falls between 7500-9999="<<r4;
    cout<<"\n\n\n\tEven number :"<<even;
    cout<<"\n\n\tNumber divisible by 5="<<div5;
}