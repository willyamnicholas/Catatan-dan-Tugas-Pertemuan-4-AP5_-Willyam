#include <iostream>
#include <cstdlib>
using namespace std;

int main()
{
    system ("cls");
    // int a,b;
    // cin >> a;
    // cin >> b;
    // for (int i = a; i <= 6; i++){ //kolom
    //     // i = 3, 3 <= 5, 3++
    //     for (int j = b; j <= 5; j++){ // baris
    //         // j = 4, 4 <=5, 4++
    //         cout << "*";

    //     }
    //     cout << endl;
    // }

    //bintang kebalik
    //  for (int i = 7; i >= 1; i--){ //kolom
    //     for (int j = 1; j <= i; j++){ // baris
    //         cout << "*";

    //     }
    //     cout << endl;
    // }

    // bintang benar
   for(int i = 1; i <= 7; i++) {       
        for(int j = 1; j <= i; j++) {    
            cout << "* ";
        }
        cout << endl; 
    }
    
        
}