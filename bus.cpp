#include <iostream>
using namespace std;
int main()
{
    int age,student,hour,prize;
    cout<<"enter your age";
    cin>>age;
    cout<<"enter hour";
    cin>>hour;
    prize=20;
    if(age<6)
    {
        prize=0;
    }
    else if(age>6&&age<60)
    {
        cout<<"are you a student";
        cin>>student;
        if(student==1)
        {
            prize=prize/2;
        } 
        else
        {
            prize=prize;
        }    
    }
    else 
    {
        prize=prize/2;
    }
    if(hour<0&&hour>24)
    {
        cout<<"invalid";
    }
    else if(hour==7||hour==8||hour==9||hour==17||hour==18||hour==19)
    {
        prize=prize+5;
    }
    else
    {
        prize=prize;
    }
    cout<<"your bus fare is "<<prize;


}