#include "Matrix.h"
#include <cmath>
#include <sstream>


Matrix::Matrix()
{
    k = 2;
    n = 2;

    for (int i = 0; i < k; i++)
        for (int j = 0; j < n; j++)
            a[i][j] = 0;
}


Matrix::Matrix(int rows, int cols)
{
    SetRows(rows);
    SetCols(cols);

    for (int i = 0; i < k; i++)
        for (int j = 0; j < n; j++)
            a[i][j] = 0;
}


Matrix::Matrix(const Matrix& m)
{
    k = m.k;
    n = m.n;

    for (int i = 0; i < k; i++)
        for (int j = 0; j < n; j++)
            a[i][j] = m.a[i][j];
}


int Matrix::GetRows() const { return k; }
int Matrix::GetCols() const { return n; }

int Matrix::GetElement(int i, int j) const
{
    return a[i][j];
}


void Matrix::SetRows(int value)
{
    if (value > 0 && value <= 10)
        k = value;
}

void Matrix::SetCols(int value)
{
    if (value > 0 && value <= 10)
        n = value;
}

void Matrix::SetElement(int i, int j, int value)
{
    if (i >= 0 && i < k && j >= 0 && j < n)
        a[i][j] = value;
}


int Matrix::Norm() const
{
    int max = a[0][0];
    int min = a[0][0];

    for (int i = 0; i < k; i++)
        for (int j = 0; j < n; j++)
        {
            if (a[i][j] > max) max = a[i][j];
            if (a[i][j] < min) min = a[i][j];
        }

    return abs(max - min);
}


Matrix& Matrix::operator = (const Matrix& m)
{
    if (this != &m)
    {
        k = m.k;
        n = m.n;

        for (int i = 0; i < k; i++)
            for (int j = 0; j < n; j++)
                a[i][j] = m.a[i][j];
    }

    return *this;
}


Matrix Matrix::operator * (int scalar) const
{
    Matrix temp(*this);

    for (int i = 0; i < k; i++)
        for (int j = 0; j < n; j++)
            temp.a[i][j] *= scalar;

    return temp;
}


bool Matrix::operator == (const Matrix& m) const
{
    if (k != m.k || n != m.n)
        return false;

    for (int i = 0; i < k; i++)
        for (int j = 0; j < n; j++)
            if (a[i][j] != m.a[i][j])
                return false;

    return true;
}


int& Matrix::operator () (int i, int j)
{
    return a[i][j];
}


Matrix::operator string() const
{
    stringstream ss;

    for (int i = 0; i < k; i++)
    {
        for (int j = 0; j < n; j++)
            ss << a[i][j] << " ";
        ss << "\n";
    }

    return ss.str();
}

istream& operator >> (istream& in, Matrix& m)
{
    cout << "Rows: ";
    in >> m.k;

    cout << "Cols: ";
    in >> m.n;

    cout << "Elements:\n";

    for (int i = 0; i < m.k; i++)
        for (int j = 0; j < m.n; j++)
            in >> m.a[i][j];

    return in;
}


ostream& operator << (ostream& out, const Matrix& m)
{
    for (int i = 0; i < m.k; i++)
    {
        for (int j = 0; j < m.n; j++)
            out << m.a[i][j] << " ";
        out << endl;
    }

    return out;
}
