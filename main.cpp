#include <iostream>
#include <fstream>
#include "calc.h"
using namespace std;

int main()
{
    int n;
    double a, b, h;
    char save;

    try
    {
        cout << "Input n >= " << MIN_N << ", n: ";
        cin >> n;
        checkValidInput();
        checkValidParams(n);

        cout << "Input interval a and b: ";
        cin >> a;
        checkValidInput();
        cin >> b;
        checkValidInput();

        cout << "Input step h: ";
        cin >> h;
        checkValidInput();
        checkValidInterval(a, b, h);

        cout << "Save results to file? y/n: ";
        cin >> save;

        ofstream fout;
        if (save == 'y')
            fout.open("results.txt");

        for (double x = a; x < b; x += h)
        {
            double y = calculate(n, x);
            cout << "x = " << x << "  y = " << y << endl;

            if (save == 'y')
                fout << "x = " << x << "  y = " << y << endl;
        }

        if (save == 'y')
        {
            fout.close();
            cout << "Results saved to results.txt" << endl;
        }
    }
    catch (const char* ex)
    {
        cout << ex << endl;
        return -1;
    }
    catch (...)
    {
        cout << "Unknown error" << endl;
        return -2;
    }

    return 0;
}
