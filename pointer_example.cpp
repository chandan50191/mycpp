#include <iostream>
using namespace std;

int main(){
    int a = 10;
    // pointer example
    int* ptr = &a;

    // parent pointer
    int** prptr = &ptr;

    


    cout << "address of a in ptr variable :: " <<  ptr << endl;
    cout << "address of a :: " << &a << endl;
    cout << "value of prptr and address ptr :: " << prptr << endl;
    cout << "address of prptr :: " << &prptr << endl;

    // dereference is inverse of pointer
    cout << "value of address &a :: " << *(&a) << endl;
    cout << "value of address &ptr :: " << *(&ptr) << endl;

    cout << "value of address ptr :: " << *ptr << endl;
    cout << "value of address prptr :: " << *prptr << endl;

    cout << "\nPress enter to exist!!\n";

    cin.get();

    return 0;
}