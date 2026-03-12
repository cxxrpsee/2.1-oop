#include <iostream>
#include <string>
#include "Line.h"

using namespace std;

#pragma pack(push, 1)
class PackedLine
{
private:
    double first;
    double second;
};
#pragma pack(pop)

int main()
{
    try
    {
        cout << "Size of Line without #pragma pack(1): "
            << sizeof(Line) << " bytes" << endl;

        cout << "Size of Line with #pragma pack(1): "
            << sizeof(PackedLine) << " bytes" << endl << endl;

        Line l1;
        Line l2(2.5, -3.0);
        Line l3(l2);
        Line l4 = makeLine(-4.0, 8.0);

        Line arr[3] =
        {
            Line(1.0, 2.0),
            Line(-2.0, 4.0),
            Line(3.0, -6.0)
        };

        cout << "l1:" << endl;
        cout << l1 << endl;

        cout << "l2:" << endl;
        cout << l2 << endl;

        cout << "l3:" << endl;
        cout << l3 << endl;

        cout << "l4:" << endl;
        cout << l4 << endl;

        cout << "Enter coefficients for l1:" << endl;
        cin >> l1;

        if (!cin)
        {
            cerr << "Input error." << endl;
            return 1;
        }

        cout << endl;
        cout << "l1 after input:" << endl;
        cout << l1 << endl;

        cout << "Root of l1: x = " << l1.root() << endl << endl;

        l3 = l1;
        cout << "After assignment l3 = l1:" << endl;
        cout << l3 << endl;

        cout << "GetFirst(): " << l1.GetFirst() << endl;
        cout << "GetSecond(): " << l1.GetSecond() << endl << endl;

        l1.SetSecond(100.0);
        cout << "l1 after SetSecond(100.0):" << endl;
        cout << l1 << endl;

        l1.SetFirst(5.0);
        cout << "l1 after SetFirst(5.0):" << endl;
        cout << l1 << endl;

        Line demo(5.0, 10.0);

        cout << "Initial demo:" << endl;
        cout << demo << endl;

        cout << "++demo:" << endl;
        cout << ++demo << endl;

        cout << "demo++:" << endl;
        cout << demo++ << endl;

        cout << "After demo++:" << endl;
        cout << demo << endl;

        cout << "--demo:" << endl;
        cout << --demo << endl;

        cout << "demo--:" << endl;
        cout << demo-- << endl;

        cout << "After demo--:" << endl;
        cout << demo << endl;

        string s = static_cast<string>(l2);
        cout << "String conversion of l2:" << endl;
        cout << s << endl;

        cout << "Array of objects:" << endl;
        for (int i = 0; i < 3; i++)
        {
            cout << "arr[" << i << "]:" << endl;
            cout << arr[i];
            cout << "Root: x = " << arr[i].root() << endl << endl;
        }
    }
    catch (const exception& e)
    {
        cerr << "Error: " << e.what() << endl;
        return 1;
    }

    return 0;
}