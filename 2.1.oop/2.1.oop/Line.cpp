#include "Line.h"
#include <sstream>
#include <cmath>
#include <stdexcept>
#include <cstdlib>

using namespace std;

static const double EPS = 1e-12;

void Line::ValidateFirst(double value)
{
    if (fabs(value) < EPS)
        throw invalid_argument("Error: coefficient A cannot be equal to 0.");
}

Line::Line()
{
    first = 1.0;
    second = 0.0;
}

Line::Line(double a, double b)
{
    SetFirst(a);
    SetSecond(b);
}

Line::Line(const Line& other)
{
    first = other.first;
    second = other.second;
}

Line::~Line()
{
}

double Line::GetFirst() const
{
    return first;
}

double Line::GetSecond() const
{
    return second;
}

void Line::SetFirst(double value)
{
    ValidateFirst(value);
    first = value;
}

void Line::SetSecond(double value)
{
    second = value;
}

double Line::root() const
{
    ValidateFirst(first);
    return -second / first;
}

Line& Line::operator=(const Line& other)
{
    if (this != &other)
    {
        first = other.first;
        second = other.second;
    }
    return *this;
}

Line::operator std::string() const
{
    stringstream ss;
    ss << "A = " << first << endl;
    ss << "B = " << second << endl;
    ss << "Equation: y = " << first << " * x ";

    if (second >= 0)
        ss << "+ " << second << endl;
    else
        ss << "- " << -second << endl;

    return ss.str();
}

ostream& operator<<(ostream& out, const Line& line)
{
    out << static_cast<string>(line);
    return out;
}

istream& operator>>(istream& in, Line& line)
{
    double a, b;

    cout << "A = ";
    in >> a;

    cout << "B = ";
    in >> b;

    if (!in)
        return in;

    try
    {
        line.SetFirst(a);
        line.SetSecond(b);
    }
    catch (const invalid_argument& e)
    {
        cerr << e.what() << endl;
        in.setstate(ios::failbit);
    }

    return in;
}

Line& Line::operator++()
{
    SetFirst(first + 1);
    return *this;
}

Line& Line::operator--()
{
    SetFirst(first - 1);
    return *this;
}

Line Line::operator++(int)
{
    Line temp(*this);
    SetSecond(second + 1);
    return temp;
}

Line Line::operator--(int)
{
    Line temp(*this);
    SetSecond(second - 1);
    return temp;
}

Line makeLine(double a, double b)
{
    try
    {
        return Line(a, b);
    }
    catch (const invalid_argument& e)
    {
        cerr << e.what() << endl;
        exit(1);
    }
}