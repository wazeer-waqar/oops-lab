
#include <iostream>
using namespace std;

class Fraction
{
private:
    int numerator, denominator;
public:
    void input()
    {
        cout << "Enter numerator: ";
        cin >> numerator;

        cout << "Enter denominator: ";
        cin >> denominator;
    }
    void add(Fraction f1, Fraction f2)
    {
        numerator = f1.numerator * f2.denominator
                  + f2.numerator * f1.denominator;

        denominator = f1.denominator * f2.denominator;
    }
    void display()
    {
        cout << "Sum = " << numerator
             << "/" << denominator << endl;
    }
};
int main()
{
    Fraction f1, f2, result;
    cout << "Enter first fraction:\n";
    f1.input();
    cout << "Enter second fraction:\n";
    f2.input();
    result.add(f1, f2);
    result.display();
    return 0;
}
