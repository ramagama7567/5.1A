#include "Line.h"
#include <sstream>
#include <iostream>

using namespace std;

Line::Line() throw() : first(1), second(0) {}


Line::Line(double A, double B) throw(DerivedException) {
    if (A == 0) {
        throw DerivedException("Constructor error: Coefficient A cannot be zero!");
    }
    first = A;
    second = B;
}

Line::Line(const Line& l) throw() : first(l.first), second(l.second) {}


void Line::SetFirst(double value) throw(invalid_argument) {
    if (value == 0) {
        throw invalid_argument("SetFirst error: Coefficient A cannot be zero!");
    }
    first = value;
}

void Line::SetSecond(double value) throw() {
    second = value;
}

double Line::function(double x) const throw() {
    return first * x + second;
}

Line& Line::operator =(const Line& l) throw() {
    if (this != &l) {
        first = l.first;
        second = l.second;
    }
    return *this;
}

Line::operator string() const throw() {
    stringstream sout;
    sout << "y = " << first << " * x + " << second;
    return sout.str();
}

Line& Line::operator ++() throw() {
    ++first;
    return *this;
}

Line& Line::operator --() throw() {
    --first;
    return *this;
}

Line Line::operator ++(int) throw() {
    Line temp(*this);
    second++;
    return temp;
}

Line Line::operator --(int) throw() {
    Line temp(*this);
    second--;
    return temp;
}

ostream& operator << (ostream& out, const Line& l) throw() {
    out << string(l);
    return out;
}


istream& operator >> (istream& in, Line& l) throw(CustomException*) {
    double a, b;
    cout << "Input:" << endl;
    cout << " A (A != 0) = "; in >> a;

    if (a == 0) {
        throw new CustomException("Input error: Coefficient A cannot be zero!");
    }

    cout << " B = "; in >> b;
    l.first = a;
    l.second = b;
    return in;
}

void TestBadException() throw(bad_exception) {
    throw bad_exception();
}