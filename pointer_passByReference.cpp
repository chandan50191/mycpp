#include <iostream>
using namespace std;

// modify Using a pointer
// pass by reference using references
void changeA(int* ptr)
{
    *ptr = 20;
}

// Returning the modified value
int changeADirect(int change)
{
    change = 30;
    return change;
}
// // pass by reference using alias
void changeC(int &b)
{
    b = 40;
}

// Using a reference (recommended C++ approach)
void changeD(int& ref)
{
    ref = 20;
}

int main()
{
    int a = 10;

    changeA(&a);

    int b = a;
    b = changeADirect(a);

    cout << "inside main fnx : " << a << endl;
    cout << "inside main fnx value of b : " << b << endl;

    cin.get();
    return 0;
}