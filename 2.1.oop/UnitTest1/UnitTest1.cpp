#include "CppUnitTest.h"
#include "../2.1.oop/Line.h"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLine
{
    TEST_CLASS(UnitTestLine)
    {
    public:

        TEST_METHOD(TestRoot)
        {
            Line l(2.0, -4.0);   // 2x - 4 = 0
            double result = l.root();

            Assert::AreEqual(2.0, result, 0.0001);
        }
    };
}