#include<iostream>
using namespace std;
int main()
{
    int n,p;
    cin>>n;
    while(n--)
    {
        cin>>p;
        if(p%2==0 && p>0)
            cout<<"EVEN POSITIVE"<<endl;
        else if(p%2==0 && p<0)
            cout<<"EVEN NEGATIVE"<<endl;
        else if(p%2!=0 && p>0)
            cout<<"ODD POSITIVE"<<endl;
        else if(p%2!=0 && p<0)
            cout<<"ODD NEGATIVE"<<endl;
        else if(p==0)
            cout<<"NULL"<<endl;


    }
}
