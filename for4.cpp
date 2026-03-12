#include <iostream>
#include <cstdlib>
using namespace std;

int main()
{
    system ("cls");
    int x;
    cout << "Inputkan sebuah angka : ";
    cin >> x;

    // inisialisasi, kondisi, dan iterasi

    // for (int a = 1; a <= 10; a++)
    // {
    //     cout << a << endl;
    // }

    // proses 1 : a = 1, kemudian cek kondisi, jika benar maka tampilkan kemudain ditambahkan 

    for (int a = x; a <= 10; a++)
    {
        cout << a << endl;
    }
}