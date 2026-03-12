#include <iostream>
#include <cstdlib>
using namespace std;

int main()
{
    system ("cls");
    // goto a;
    // b:
    // cout <<"Ilmu";
    // goto c;

    // a:
    // cout <<"Laboratorium ";
    // goto b;

    // c:
    // cout <<" Komputer";

    //label :
    //goto label;

    int a = 1;

    x:
    cout << a << endl;
    a++; //increament +1 jadi 2

    if (a <= 10)
    {
        goto x;
    }
}