#include <iostream>
using namespace std;
int main()
{
    int d,m,y;
    cout<<"enter day";
    cin>>d;
    cout<<"enter month";
    cin>>m;
    cout<<"enter year";
    cin>>y;

 
    if(m<0&&m>12)
    {
        cout<<"invalid";
    }
    else if(m==2)
    {
        if(y%4==0&&m%100!=0||y%400==0)
        {
            if(d>=0&&d<=29)
            {
                cout<<"valid";
            }
            else
            {
                cout<<"invalid";
            }
        }
        else
        {
            if(d>=0&&d<=28)
            {
                cout<<"valid";
            }
            else
            {
                cout<<"invalid";
            }

        }
    }
    else if(m==4||m==6||m==9||m==10)
    {
        if(d>=0&&d<=30)
        {
            cout<<"valid";
        }
        else
        {
            cout<<"invalid";
        }
    }
    else
    {
        if (d>=0&&d<=31)
        {
            cout<<"valid";

        }
        else
        {
            cout<<"invalid";
        }
       
    }

}