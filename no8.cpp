#include <iostream>
using namespace std;
int main()
{
    int a,b,c,A,B,C;
    cout<<"a";
    cin>>a;
    cout<<"b";
    cin>>b;
    cout<<"c";
    cin>>c;
    
    A=10-a;
    if(A<0)
    {
        A=A*(-1);
    }
    B=10-b;
    if(B<0)
    {
        B=B*(-1);
    }
    C=10-c;
    if(C<0)
    {
        C=C*(-1);
    }
   
    if(A<B&&A<C)
    {
        cout<<a;
    }
    if(B<A&&B<C)
    {
        cout<<b;
    }
    if(C<A&&C<B)
    {
        cout<<c;
    }
    
}