#include <iostream>
using namespace std;
int main()
{
    int age,acc;
    char P,G,R,rate;
    cout<<"Enter your age : "<<endl;
    cin>>age;
    cout<<"Rating :"<<endl;
    cin>>rate; 
    cout<<"with accompaying or not"<<endl;
    cin>>acc;
    if((age<0||age>=100)||(rate!=R||rate!=G||rate!=P)||(acc!=1&&acc!=0))
    {
        cout<<"invalid";
    }
    else if(rate==G)
    {
        cout<<"allowed";
    }
    else if(rate==R)
    {
        if(age>8||acc==1)
        {
            cout<<"allowed";
        }
        else
        {
            cout<<"denied";
        }
    }
    else if(rate==P)
    {
        if(age>18||age>16&&acc==1)
        {
           cout<<"allowed";
        }
        else
        {
            cout<<"denied";
        }
    }
    else
    {
        cout<<"denied";
    }

}