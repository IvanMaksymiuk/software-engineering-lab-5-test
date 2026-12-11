#include "calc.h"
#include <cmath>
#include <cctype>
using namespace std;

void checkValidInput(istream& in)
{
    if (in.fail())
        throw "Incorrect input";

    int c = in.peek();
    if (c != EOF && !isspace(c))     // наприклад, "3.7" для int або "5abc"
        throw "Incorrect input";
}

void checkValidParams(int n)
{
    if (n < MIN_N)
        throw "Incorrect data";
}

void checkValidInterval(double a, double b, double h)
{
    if (a >= b || h <= 0)
        throw "Incorrect data";
}

double calculate(int n, double x)
{
    double y;

    if (x < 0)
    {
        y = 1;
        for (int j = 2; j <= n - 2; j++)
            y *= j + j; // Помилка, має бути j * j
    }
    else
    {
        y = 0;
        for (int i = 0; i <= n - 1; i++)
        {
            double p = 1;
            for (int j = 0; j <= n - 1; j++)
                p *= (x + i * i + j);
            y += p;
        }
    }

    if (!isfinite(y))
        throw "Overflow";

    return y;
}
