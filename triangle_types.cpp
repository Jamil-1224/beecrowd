#include<iostream>
using namespace std;
int main()
{
    float a,b,c;
    cin>>a>>b>>c;
    if(a>=(b+c))
    {
        cout<<"NAO FORMA TRIANGULO"<<endl;
        if((a*a)==((b*b)+(c*c)))
            cout<<" TRIANGULO RETANGULO"<<endl;
        else if ((a*a)>((b*b)+(c*c)))
            cout<<"TRIANGULO OBTUSANGULO"<<endl;
        else if((a*a)<((b*b)+(c*c)))
            cout<<"TRIANGULO ACUTANGULO"<<endl;
    }

    else if(a==b && b==c && a==c)
        cout<<"TRIANGULO EQUILATERO"<<endl;
    else if (((a==b)!=c)&&((b==c)!=a)&&((a==c)!=b))
        cout<<"TRIANGULO ISOSCELES"<<endl;
}
