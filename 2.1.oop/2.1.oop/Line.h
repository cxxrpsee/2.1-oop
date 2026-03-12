#pragma once
#include <iostream>
#include <string>

class Line
{
private:
    double first;   // A
    double second;  // B

    static void ValidateFirst(double value);

public:
    Line();
    Line(double a, double b);
    Line(const Line& other);
    ~Line();

    double GetFirst() const;
    double GetSecond() const;

    void SetFirst(double value);
    void SetSecond(double value);

    double root() const;

    Line& operator=(const Line& other);
    operator std::string() const;

    Line& operator++();     // prefix
    Line& operator--();     // prefix
    Line operator++(int);   // postfix
    Line operator--(int);   // postfix

    friend std::ostream& operator<<(std::ostream& out, const Line& line);
    friend std::istream& operator>>(std::istream& in, Line& line);
    friend Line makeLine(double a, double b);
};

Line makeLine(double a, double b);