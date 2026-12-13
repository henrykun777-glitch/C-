#include <iostream>
using namespace std;
int main()
{
    int a,b,c,d;
    cout<<"enter a";
    cin>>a;
    cout<<"enter b";
    cin>>b;
    cout<<"enter c";
    cin>>c;
    cout<<"enter d";
    cin>>d;
    if(a==b||a==c||a==d||b==c||b==d||c==d)
    {
        cout<<"overlap";
    }
    else{
        cout<<"not overlap";
    }
}