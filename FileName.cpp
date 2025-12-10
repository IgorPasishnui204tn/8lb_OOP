#include <iostream>
using namespace std;

class Pair {
protected:
    int a, b;

public:
    Pair() : a(0), b(0) {}
    Pair(int x, int y) : a(x), b(y) {}

    int getA() const { return a; }
    int getB() const { return b; }

    bool equals(const Pair& p) const {
        return a == p.a && b == p.b;
    }

    Pair multiply(const Pair& p) const {
        return Pair(a * p.a, b * p.b);
    }

    virtual Pair subtract(const Pair& p) const {
        return Pair(a - p.a, b - p.b);
    }

    virtual void display() const {
        cout << "(" << a << ", " << b << ")";
    }
};

class Rational : public Pair {
public:
    Rational() : Pair(0, 1) {}
    Rational(int num, int den) : Pair(num, den) {}

    Rational add(const Rational& r) const {
        return Rational(a * r.getB() + b * r.getA(), b * r.getB());
    }

    Rational divide(const Rational& r) const {
        return Rational(a * r.getB(), b * r.getA());
    }

    Pair subtract(const Pair& p) const override {
        int newA = a * p.getB() - b * p.getA();
        int newB = b * p.getB();
        return Rational(newA, newB);
    }

    void display() const override {
        cout << a << "/" << b;
    }
};

Pair process(const Pair& p) {
    return p;
}

int main() {
    setlocale(LC_ALL, "ukr");

    int a1, b1, a2, b2;

    cout << "Введiть два цiлих числа для Pair 1: ";
    cin >> a1 >> b1;
    Pair p1(a1, b1);

    cout << "Введiть два цiлих числа для Pair 2: ";
    cin >> a2 >> b2;
    Pair p2(a2, b2);

    cout << "\nPair subtract: ";
    p1.subtract(p2).display();
    cout << endl;

    int r1a, r1b, r2a, r2b;

    cout << "\nВведiть чисельник i знаменник Rational 1: ";
    cin >> r1a >> r1b;
    Rational r1(r1a, r1b);

    cout << "Введiть чисельник i знаменник Rational 2: ";
    cin >> r2a >> r2b;
    Rational r2(r2a, r2b);

    cout << "\nRational add: ";
    r1.add(r2).display();
    cout << endl;

    cout << "Rational divide: ";
    r1.divide(r2).display();
    cout << endl;

    cout << "Rational subtract: ";
    r1.subtract(r2).display();
    cout << endl;

    cout << "\nPrinciple of substitution: ";
    Pair base = process(r1);
    base.display();

    cout << endl;
    return 0;
}
