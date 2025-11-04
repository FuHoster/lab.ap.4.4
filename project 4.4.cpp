// Lab_04_4_variant12.cpp
// Романчук Артем
// Графічно задана функція - табуляція
// Варіант 12

#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double R, X_poch, X_kinec, dX;

    cout << "enter R, Xpoch, Xkin, dX: ";
    cin >> R >> X_poch >> X_kinec >> dX;

    if (dX <= 0 || X_poch > X_kinec || R <= 0) {
        cout << "Error!" << endl;
        return 0;
    }

    cout << fixed << setprecision(6);
    cout << setw(10) << "x" << setw(20) << "y" << endl;
    cout << string(32, '-') << endl;

    for (double x = X_poch; x <= X_kinec; x += dX) {
        double y;

        if (x < -R)
            y = -R;
        else if (x <= 0)
            y = (2 * x * x) / R + 4 * x + R;
        else if (x <= R)
            y = sqrt(R * R - x * x);
        else
            y = -x;

        cout << setw(10) << x << setw(20) << y << endl;
    }

    return 0;
}
