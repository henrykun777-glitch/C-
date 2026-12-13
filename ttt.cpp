#include <iostream>
#include <stdlib.h>
using namespace std;

int main()
{
    const char *x = "3",*y = "5";
    int i,product;
    cout<<"\nThe product of"<<x;
    cout<<"and"<<y<<"=";
    product = atoi(x) * atoi(y);
    cout<<product;
    cout<<"\nThe following are 20 lateger random numbers ";
    cout<<"\n";
    for (i=0; i<20;i++)
    {
        cout<<rand()<<"\n";

    }
    return 0;
}