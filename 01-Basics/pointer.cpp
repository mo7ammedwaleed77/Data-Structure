#include <iostream>
using namespace std;

int main()
{
    int x = 30;

    int *ptr = &x;

    *ptr = 225;

    cout << *ptr << endl;
    cout << ptr << endl;

    int *ptr1 = new int(20);
    cout << *ptr1 << endl;
    cout << ptr1 << endl;

    return 0;
}