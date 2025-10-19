
#include<iostream>
using namespace std;
void fun(int a)
{
    int i,sum=0;
    for(i=2;i<a;i++)
    {
                if(a%i==0)
                sum++;
    }
    if(sum==0)
        cout<<a<<" eh primo"<<endl;
    else
        cout<<a<<" neo eh primo"<<endl;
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


