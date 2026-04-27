#pragma once
#include <string>
#include <iostream>
#include <stdexcept> 
#include <exception>

using namespace std;


class CustomException {
private:
    string msg;
public:
    CustomException(string message) : msg(message) {}
    string What() const { return msg; }
};


class DerivedException : public invalid_argument {
public:
    DerivedException(const string& message) : invalid_argument(message) {}
};

class Line {
private:
    double first;  // коефіцієнт А
    double second; // коефіцієнт В

public:
    Line() throw(); 


    Line(double A, double B = 0) throw(DerivedException);

    Line(const Line& l) throw();

    double GetFirst() const throw() { return first; }
    double GetSecond() const throw() { return second; }


    void SetFirst(double value) throw(invalid_argument);
    void SetSecond(double value) throw();

    double function(double x) const throw();

    Line& operator =(const Line& l) throw();
    operator string() const throw();

    Line& operator ++() throw();
    Line& operator --() throw();
    Line operator ++(int) throw();
    Line operator --(int) throw();

    friend ostream& operator << (ostream& out, const Line& l) throw();


    friend istream& operator >> (istream& in, Line& l) throw(CustomException*);
};


void TestBadException() throw(bad_exception);