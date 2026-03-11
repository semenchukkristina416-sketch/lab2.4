#include <iostream>
#include "Matrix.h"

using namespace std;

int main()
{
    Matrix A;
    Matrix B(2, 2);

    cin >> A;
    cout << "Matrix A:\n" << A;

    cin >> B;
    cout << "Matrix B:\n" << B;

    Matrix C = A * 2;

    cout << "A * 2:\n" << C;

    if (A == B)
        cout << "Matrices are equal\n";
    else
        cout << "Matrices are not equal\n";

    cout << "Norm A = " << A.Norm() << endl;

    cout << "Element (0,0) = " << A(0, 0) << endl;

    string s = (string)A;
    cout << "Matrix as string:\n" << s;

    Matrix arr[2];
    cout << "Size of Matrix: " << sizeof(Matrix) << endl;

#pragma pack(push,1)
    cout << "Size with pragma pack(1): " << sizeof(Matrix) << endl;
#pragma pack(pop)

    return 0;
}