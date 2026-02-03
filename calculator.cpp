#include <iostream>
#include <string>

using namespace std;

class Fraction {
private:
    int numerator;
    int denominator;

public:
    Fraction(int num, int den) {
        numerator = num;
        denominator = den;
    }

    int getNumerator() {
        return numerator;
    }

    int getDenominator() {
        return denominator;
    }

    void setNumerator(int num) {
        numerator = num;
    }

    void setDenominator(int den) {
        denominator = den;
    }

    string toString() {
        return to_string(numerator) + "/" + to_string(denominator);
    }

    void add(Fraction fraction) {
        this->numerator = (this->numerator * fraction.denominator) + (fraction.numerator * this->denominator);
        this->denominator = this->denominator * fraction.denominator;
    }

    void sub(Fraction fraction) {
        this->numerator = (this->numerator * fraction.denominator) - (fraction.numerator * this->denominator);
        this->denominator = this->denominator * fraction.denominator;
    }

    void multiplication(Fraction fraction) {
        this->numerator = this->numerator * fraction.numerator;
        this->denominator = this->denominator * fraction.denominator;
    }

    void division(Fraction fraction) {
        this->numerator = this->numerator * fraction.denominator;
        this->denominator = this->denominator * fraction.numerator;
    }
};

int main() {
    cout << "========================================" << endl;
    cout << "       FRACTION CALCULATOR TEST         " << endl;
    cout << "========================================" << endl;

    Fraction f1(1, 4);
    Fraction f2(3, 5);

    // Keeping a copy to reset f1 for each test
    Fraction originalF1 = f1;

    cout << "Fraction 1: " << f1.toString() << endl;
    cout << "Fraction 2: " << f2.toString() << endl;
    cout << "----------------------------------------" << endl;

    cout << "[ Operation: Add (F1 + F2) ]" << endl;
    f1.add(f2);
    cout << "Result in F1: " << f1.toString() << endl;
    cout << endl;

    f1 = originalF1;

    cout << "[ Operation: Subtract (F1 - F2) ]" << endl;
    f1.sub(f2);
    cout << "Result in F1: " << f1.toString() << endl;
    cout << endl;

    f1 = originalF1;

    cout << "[ Operation: Multiply (F1 * F2) ]" << endl;
    f1.multiplication(f2);
    cout << "Result in F1: " << f1.toString() << endl;
    cout << endl;

    f1 = originalF1;

    cout << "[ Operation: Divide (F1 / F2) ]" << endl;
    f1.division(f2);
    cout << "Result in F1: " << f1.toString() << endl;

    cout << "========================================" << endl;

    return 0;
}
