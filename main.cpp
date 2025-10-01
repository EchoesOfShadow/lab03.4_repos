// Lab_03_4.cpp
// <Прізвище, ім’я автора>
// Лабораторна робота № 3.4
// Розгалуження, задане плоскою фігурою.
// Варіант 27

#include <iostream>
using namespace std;

int main()
{
    double x;  // вхідний аргумент
    double y;  // вхідний аргумент
    double R;  // параметр

    cout << "R = "; cin >> R;
    cout << "x = "; cin >> x;
    cout << "y = "; cin >> y;

    // перевірка належності області
    if (x * x + (y - R) * (y - R) <= R * R || x >= 0 && x <= 2 * R && y >= -R && y <= 0)
        cout << "yes" << endl;
    else
            cout << "no" << endl;

    //cout << ((x * x + (y - R) * (y - R) <= R * R || x >= 0 && x <= 2 * R && y >= -R && y <= 0) ? "yes" : "no") ;
    return 0;
}

