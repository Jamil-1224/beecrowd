#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    int n;
    float p,q,r;
    cin>>n;
    while(n--)
    {
        cin>>p>>q>>r;
        printf("%.1f\n", (p*2 + q*3 + r*5)/(2.0+3.0+5.0));



    }
}
