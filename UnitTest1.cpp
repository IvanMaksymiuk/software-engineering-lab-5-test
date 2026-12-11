#include "pch.h"
#include "CppUnitTest.h"
#include <sstream>
#include "D:\Downloads\calc.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTests
{
    TEST_CLASS(calculate_Tests)
    {
    public:
        TEST_METHOD(calculate_get1andMinus2_1returned)
        {
            Assert::AreEqual(1.0, calculate(1, -2), 1e-9);
        }

        TEST_METHOD(calculate_get3andMinus3_1returned)
        {
            Assert::AreEqual(1.0, calculate(3, -3), 1e-9);
        }

        TEST_METHOD(calculate_get4andMinus0_5_4returned)
        {
            Assert::AreEqual(4.0, calculate(4, -0.5), 1e-9);
        }

        TEST_METHOD(calculate_get5andMinus1_36returned)
        {
            Assert::AreEqual(36.0, calculate(5, -1), 1e-9);
        }

        TEST_METHOD(calculate_get7andMinus1_14400returned)
        {
            Assert::AreEqual(14400.0, calculate(7, -1), 1e-9);
        }

        TEST_METHOD(calculate_get1and5_5returned)
        {
            Assert::AreEqual(5.0, calculate(1, 5), 1e-9);
        }

        TEST_METHOD(calculate_get2and0_2returned)
        {
            Assert::AreEqual(2.0, calculate(2, 0), 1e-9);
        }

        TEST_METHOD(calculate_get2and0_5_4_5returned)
        {
            Assert::AreEqual(4.5, calculate(2, 0.5), 1e-9);
        }

        TEST_METHOD(calculate_get3and0_126returned)
        {
            Assert::AreEqual(126.0, calculate(3, 0), 1e-9);
        }

        TEST_METHOD(calculate_get3and1_240returned)
        {
            Assert::AreEqual(240.0, calculate(3, 1), 1e-9);
        }

        TEST_METHOD(calculate_get4and0_12744returned)
        {
            Assert::AreEqual(12744.0, calculate(4, 0), 1e-9);
        }

        TEST_METHOD(calculate_get4and1_18984returned)
        {
            Assert::AreEqual(18984.0, calculate(4, 1), 1e-9);
        }

        TEST_METHOD(calculate_get150andMinus1_overflowThrown)
        {
            Assert::ExpectException<const char*>([] { calculate(150, -1); });
        }

        TEST_METHOD(calculate_get150and1_overflowThrown)
        {
            Assert::ExpectException<const char*>([] { calculate(150, 1); });
        }
    };

    TEST_CLASS(checkValidParams_Tests)
    {
    public:
        TEST_METHOD(checkValidParams_get10_exceptionNotThrown)
        {
            try { checkValidParams(10); Assert::IsTrue(true); }
            catch (...) { Assert::Fail(); }
        }

        TEST_METHOD(checkValidParams_get1_exceptionNotThrown) 
        {
            try { checkValidParams(1); Assert::IsTrue(true); }
            catch (...) { Assert::Fail(); }
        }

        TEST_METHOD(checkValidParams_get0_exceptionThrown) 
        {
            try { checkValidParams(0); Assert::Fail(); }
            catch (...) { Assert::IsTrue(true); }
        }

        TEST_METHOD(checkValidParams_getMinus5_exceptionThrown)
        {
            try { checkValidParams(-5); Assert::Fail(); }
            catch (...) { Assert::IsTrue(true); }
        }
    };

    TEST_CLASS(checkValidInput_Tests)
    {
    public:
        TEST_METHOD(checkValidInput_getInteger_exceptionNotThrown)
        {
            std::istringstream in("42");
            int n; in >> n;
            try { checkValidInput(in); Assert::IsTrue(true); }
            catch (...) { Assert::Fail(); }
        }

        TEST_METHOD(checkValidInput_getRealForDouble_exceptionNotThrown)
        {
            std::istringstream in("2.5");
            double x; in >> x;
            try { checkValidInput(in); Assert::IsTrue(true); }
            catch (...) { Assert::Fail(); }
        }

        TEST_METHOD(checkValidInput_getLetters_exceptionThrown)
        {
            std::istringstream in("abc");
            int n; in >> n;
            try { checkValidInput(in); Assert::Fail(); }
            catch (...) { Assert::IsTrue(true); }
        }

        TEST_METHOD(checkValidInput_getRealForInt_exceptionThrown)
        {
            std::istringstream in("3.7");
            int n; in >> n;
            try { checkValidInput(in); Assert::Fail(); }
            catch (...) { Assert::IsTrue(true); }
        }

        TEST_METHOD(checkValidInput_getNumberWithGarbage_exceptionThrown)
        {
            std::istringstream in("5abc");
            int n; in >> n;
            try { checkValidInput(in); Assert::Fail(); }
            catch (...) { Assert::IsTrue(true); }
        }
    };

    TEST_CLASS(checkValidInterval_Tests)
    {
    public:
        TEST_METHOD(checkValidInterval_get0and10and1_exceptionNotThrown)
        {
            try { checkValidInterval(0, 10, 1); Assert::IsTrue(true); }
            catch (...) { Assert::Fail(); }
        }

        TEST_METHOD(checkValidInterval_get5and5and1_exceptionThrown)
        {
            try { checkValidInterval(5, 5, 1); Assert::Fail(); }
            catch (...) { Assert::IsTrue(true); }
        }

        TEST_METHOD(checkValidInterval_get0and10and0_exceptionThrown)
        {
            try { checkValidInterval(0, 10, 0); Assert::Fail(); }
            catch (...) { Assert::IsTrue(true); }
        }
    };
}