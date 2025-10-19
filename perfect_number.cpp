
#include<iostream>
using namespace std;
void fun(int a)
{
    int i,sum=0;
    for(i=1;i<a;i++)
    {
                if(a%i==0)
                sum+=i;
    }
    if(sum==a)
        cout<<a<<" eh perfeito"<<endl;
    else
        cout<<a<<" nao eh perfeito"<<endl;
}
int main()
{
    int n,i,p;
    cin>>n;
   while(n--)
    {
        cin>>p;
        fun(p);
    }


}

