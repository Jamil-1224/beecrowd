#include <iostream>
using namespace std;
int main()
{
    string a;
    cin >> a;
    if (a == "vertebrado")
    {
        string b;
        cin >> b;
        if (b == "ave")
        {
            string c;
            cin >> c;
            if (c == "carnivoro")
            {
                cout << "aguia" << endl;
            }
            else if (c == "onivoro")
            {
                cout << "pomba" << endl;
            }
        }
        else if (b == "mamifero")
        {
            string d;
            cin >> d;
            if (d == "onivoro")
            {
                cout << "homem" << endl;
            }
            else if (d == "herbivoro")
            {
                cout << "vaca" << endl;
            }
        }
    }
    else if (a == "invertebrado")
    {
        string e;
        cin >> e;
        if (e == "inseto")
        {
            string f;
            cin >> f;
            if (f == "hematofago")
            {
                cout << "pulga" << endl;
            }
            else if (f == "herbivoro")
            {
                cout << "lagarta" << endl;
            }
        }
        else if (e == "anelideo")
        {
            string g;
            cin >> g;
            if (g == "hematofago")
            {
                cout << "sanguessuga" << endl;
            }
            else if (g == "onivoro")
            {
                cout << "minhoca" << endl;
            }
        }
    }
}