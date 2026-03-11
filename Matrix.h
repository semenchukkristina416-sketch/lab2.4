#pragma once
#include <iostream>
#include <string>

using namespace std;

class Matrix
{
private:
    int k;
    int n;
    int a[10][10];

public:

    Matrix();
    Matrix(int rows, int cols);
    Matrix(const Matrix& m);

    int GetRows() const;
    int GetCols() const;
    int GetElement(int i, int j) const;

    void SetRows(int value);
    void SetCols(int value);
    void SetElement(int i, int j, int value);

    int Norm() const;

  
    Matrix& operator = (const Matrix& m);
    Matrix operator * (int scalar) const;
    bool operator == (const Matrix& m) const;
    int& operator () (int i, int j);

    
    operator string() const;

  
    friend istream& operator >> (istream& in, Matrix& m);
    friend ostream& operator << (ostream& out, const Matrix& m);
};

