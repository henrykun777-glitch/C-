#include <iostream>
using namespace std;
int main()
{
    int mark,att;
    cout<<"enter your mark";
    cin>>mark;
    cout<<"enter your attendance";
    cin>>att;
    if((mark<0||mark>100)||(att<0||att>100))
    {
        cout<<"invalid";
    }
    else
    {
        if(att>80)
        {
            if(mark>80)
            {
                cout<<"grate A with scholar";
            }
            else if(mark>40)
            {
                cout<<"grate B with scholar";
            }
            else
            {
                cout<<"fail";
            }
        }
        else if(att>70)
        {
          if(mark>80)
            {
                cout<<"grate A with half scholar";
            }
            else if(mark>40)
            {
                cout<<"grate B with half scholar";
            }
            else
            {
                cout<<"fail";
            }   
        }
        else
        {
            if(mark>80)
            {
                cout<<"grate A with no scholar";
            }
            else if(mark>40)
            {
                cout<<"grate B with n0 scholar";
            }
            else
            {
                cout<<"fail";
            }   
        }
    }
}