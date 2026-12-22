// Lab_4_2.cpp
// Гаталевич Олександр Іванович
// Лабораторна робота № 4.2
// Табуляція функції, заданої формулою: функція однієї змінної.
// Варіант 18

#include <iostream>
#include <cmath>
#include <iomanip>
#include <Windows.h>

using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    double xp, xk, dx, x, y;

    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;

    cout << fixed;
    cout << "---------------------------" << endl;
    cout << "|" << setw(7) << "x" << " |" << setw(10) << "y" << " |" << endl;
    cout << "---------------------------" << endl;

    x = xp;
    while (x <= xk)
    {
        if (x <= -1)
            y = exp(0.4 + x);
        else if (x < 1)
            y = 13.5 - 2 * x - sqrt(1 - sin(x) * sin(x));
        else
            y = cos(x) / (1 + sin(x) * sin(x));

        cout << "|" << setw(7) << setprecision(2) << x << " |"
             << setw(10) << setprecision(3) << y << " |" << endl;

        x += dx;
    }
    cout << "---------------------------" << endl;

    cin.get();
    return 0;
}
