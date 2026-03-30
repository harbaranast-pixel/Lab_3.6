#include <iostream>
#include <windows.h>
#include "B.h"
#include "D1.h"
#include "D2.h"
#include "D3.h"
#include "D4.h"

using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    B o0(777);
    cout << "B o0(777);" << endl;
    cout << "sizeof(B) = " << sizeof(B) << " байт" << endl;
    cout << endl << "Ієрархія класу B: " << endl;
    o0.show_B();

    D1 o1(111, 222);
    cout << "D1 o1(111, 222);" << endl;
    cout << "sizeof(D1) = " << sizeof(D1) << " байт" << endl;
    cout << endl << "Ієрархія класу D1: " << endl;
    o1.show_D1();
    
    D2 o2(1000, 2000);
    cout << "D2 o2(1000, 2000);" << endl;
    cout << "sizeof(D2) = " << sizeof(D2) << " байт" << endl;
    cout << endl << "Ієрархія класу D2: " << endl;
    o2.show_D2();
 
    D3 o3(100, 200, 300);
    cout << "D3 o3(100, 200, 300);" << endl;
    cout << "sizeof(D3) = " << sizeof(D3) << " байт" << endl;
    cout << endl << "Ієрархія класу D3: " << endl;
    o3.show_D3();
   
    D4 o4(1, 2, 3, 4, 5);
    cout << "D4 o4(1, 2, 3, 4, 5);" << endl;
    cout << "sizeof(D4) = " << sizeof(D4) << " байт" << endl;
    cout << endl << "Ієрархія класу D4: " << endl;
    o4.show_D4();


    return 0;
}