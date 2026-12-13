#include <iostream>
using namespace std;
int main()
{
    int hour,minute;
    cout<<"enter hour";
    cin>>hour;
    cout<<"enter minute";
    cin>>minute;
    if(minute<0||minute>60)
    {
        cout<<"invalid";
    }
    if(hour<0||hour>24)
    {
        cout<<"error";
    }
    else if(hour>=5&&hour<=11)
    {
        cout<<"morning";
    }
    else if(hour>=12&&hour<=16)
    {
        cout<<"afternoon";
    }
    else if(hour>=17&&hour<=20)
    {
        cout<<"evening";

    }
    else
    {
        cout<<"night";
    }
}