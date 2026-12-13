#include <iostream>
using namespace std;
int main()
{
    int a,b,c;
    cout<<"a";
    cin>>a;
    cout<<"b";
    cin>>b;
    cout<<"c";
    cin>>c;
    if(a<b&&b<c&&a<c)
    {
        cout<<"ascending";
    }
    else if(a>b&&b>c&&c<a)
    {
        cout<<"descending";
    }
    else if(a==b&&b==c&&c==a)
    {
        cout<<"all equal";
    }
    else
    {
        cout<<"mixed";
    }
}