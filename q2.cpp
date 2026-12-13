#include <iostream>
using namespace std;
int main ()
{
    int a,b,c;
    cout<<"enter num1\n";
    cin>>a;
    cout<<"enter num2\n";
    cin>>b;
    cout<<"enter num3\n";
    cin>>c;
    if((a<b&&a>c)||(a<c&&a>b))
    {
        cout<<"the middle num is"<<a;
    }
    else if((b<a&&b>c)||(b<c&&b>a))
    {
        cout<<"the middle num is "<<b;
    }
    else
    {
        cout<<"the middle num is"<<c;
    }
}