#include <iostream>
#include<string>
#include "Matrix.h"
using std::string;

int main()
{
    Matrix<int,2,3> A(5);
    Matrix<int,2,3> B(3);

    cout << "Matrix A :: \n" << A << endl;
    cout << "Matrix B :: \n" << B << endl;

    Matrix<int,2,3> C = A + B;
    cout << "Matrix C :: " << endl;
    cout << "A + B = \n" << C;

    cout << endl;
    Matrix<int, 2, 3> D = A + 5;
    cout << "Matrix D :: " << endl;
    cout << "A + 5 = \n" << D;

    cout << endl;
    cout << "Max in D    :: " << D.maxElement() << endl;
    cout << "Min in D    :: " << D.minElement() << endl;
    cout << "Find 5 in D :: " << (D.find(6) ? "Yes" : "No") << endl;
    cout << "Sum of D    :: " << D.sum() << endl;

    cout << endl;
    D += 10;
    cout << "D + 10 = \n" << D;

    cout << endl;
    Matrix<double, 2, 3>double1(1.5);
    Matrix<double, 2, 3>double2(2.5);

    cout << "Matrix Double 1 :: \n" << double1 << endl;
    cout << "Matrix Double 2 :: \n" << double2 << endl;

    cout << endl;
    cout << "Sum of Double 1 and Double 2 :: " << (double1 + double2);

    cout << endl;
    Matrix<string, 2, 3> string1(string("Hello"));
    cout << "Matrix String 1 :: \n" << string1 << endl;
}

