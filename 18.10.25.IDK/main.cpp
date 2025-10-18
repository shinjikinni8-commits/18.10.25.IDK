#include <iostream>
using namespace std;

class Fraction
{
private:
    int numerator;
    int denominator;

public:
    Fraction() : numerator(0), denominator(1) {}

    void Print()
    {
        cout << "Fraction: " << numerator << "/" << denominator << endl;
    }

    void Init(int num, int den)
    {
        numerator = num;
        if (den != 0)
            denominator = den;
        else
        {
            cout << "Denominator cannot be 0! Set to 1." << endl;
            denominator = 1;
        }
    }

    void SetNumerator(int n)
    {
        numerator = n;
    }
    int GetNumerator()
    {
        return numerator;
    }

    void SetDenominator(int d)
    {
        if (d != 0)
            denominator = d;
        else
        {
            cout << "Denominator cannot be 0! Set to 1." << endl;
            denominator = 1;
        }
    }
    int GetDenominator()
    {
        return denominator;
    }

    friend ostream& operator<<(ostream& out, const Fraction& f)
    {
        out << f.numerator << "/" << f.denominator;
        return out;
    }

    friend istream& operator>>(istream& in, Fraction& f)
    {
        char slash;
        in >> f.numerator >> slash >> f.denominator;
        if (f.denominator == 0)
        {
            cout << "Denominator cannot be 0! Set to 1." << endl;
            f.denominator = 1;
        }
        return in;
    }
};

int main()
{
    Fraction f;

    cout << "Enter fraction (format: numerator/denominator): ";
    cin >> f;

    cout << "Your fraction: " << f << endl;
    f.Print();
    cout << "Numerator: " << f.GetNumerator() << endl;
    cout << "Denominator: " << f.GetDenominator() << endl;
}