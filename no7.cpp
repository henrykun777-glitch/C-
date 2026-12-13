#include <iostream>
using namespace std;
int main()
{
    int a,b,c,total;
    cout<<"a";
    cin>>a;
    cout<<"b";
    cin>>b;
    cout<<"c";
    cin>>c;
    total=0;
    if(a==b||a==c)
    {
        total=total+1;
    }
    if(b==a||b==c)
    {
        total=total+1;
    }
   if(c==a||c==b)
    {
        total=total+1;
    }
    cout<<total;
}