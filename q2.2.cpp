#include <iostream>
using namespace std;
int main()
{
    int w,e,t,prize;
    cout<<"Enter your weight"<<endl;
    cin>>w;
    cout<<"Express or not"<<endl;
    cin>>e;
    if(w<0||w>30)
    {
        cout<<"weight not available";
    }
    else if(w==1&&w<=5)
    {
        prize=12;
        if(e==1)
        {
            prize+=10;
        }
        else
        {
            prize=prize;
        }
        cout<<prize;
    }
    else if(w>5&&w<=20)
    {
        prize=20;
        if(e==1)
        {
            prize+=10;
        }
        else
        {
            prize=prize;
        }
        cout<<prize;
    }
    else
    {
        prize=40;
        if(e==1)
        {
            cout<<"express not avaliable";
        }
    }
    return 0;
}