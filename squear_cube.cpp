#include<iostream>
using namespace std;
int main()
{
    int i,j,n;
    cin>>n;
    int ar[n];
    while(n--)
    {
        for(i=1; i<4; i++)
        {
            for(j=1; j<4; j++)
            {
             ar[i]=i*j;
            }
        }
    }
    cout<<ar[i];

}
