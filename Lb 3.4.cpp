// Lab_03_4.cpp
// <Прізвище, ім’я>
// Лабораторна робота № 3.4
// Розгалуження, задане плоскою фігурою.
// Варіант (твій)

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double x, y, R;

    cout << "x = "; cin >> x;
    cout << "y = "; cin >> y;
    cout << "R = "; cin >> R;

    bool inCircle = ((x + R) * (x + R) + (y - R) * (y - R) <= R * R);
    bool inRectangle = (x >= 0 && x <= 2 * R && y <= 0 && y >= -R);

    if (inCircle || inRectangle) {
        cout << "Yes" << endl;
    }
    else {
        cout << "No" << endl;
    }

    return 0;
}
