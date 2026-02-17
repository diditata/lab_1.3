#include <iostream>
#include "Complex.h"

using namespace std;

int main()
{
    Complex c1;
    c1.Init(2, 3);

    Complex c2;
    c2.Read();

    cout << "c1 = ";
    c1.Display();

    cout << "c2 = ";
    c2.Display();

    Complex sum = c1.add(c2);
    cout << "Sum = ";
    sum.Display();

    Complex product = c1.mul(c2);
    cout << "Product = ";
    product.Display();

    if (c1.equ(c2))
        cout << "c1 and c2 are equal\n";
    else
        cout << "c1 and c2 are NOT equal\n";

    Complex arr[3];

    arr[0].Init(1, 1);
    arr[1].Init(2, -3);
    arr[2].Init(0, 5);

    cout << "\nArray of complex numbers:\n";

    for (int i = 0; i < 3; i++)
        arr[i].Display();

    return 0;
}
