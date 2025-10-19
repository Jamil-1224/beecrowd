#include<iostream>
#include<math.h>
#include<iomanip>
using namespace std;
int main()
{
    int n ,i,sum=0;
    cin>>n;
    for(i=2;i<=n;i+=2)
    {
        cout<<setprecision(7)<<i<<"^"<<"2 = "<<pow(i,2)<<endl;
    }
}
