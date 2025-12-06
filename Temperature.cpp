#include <iostream>
using namespace std;

double celsiusToFahrenheit(double celsius) {
    return celsius * 9.0 / 5.0 + 32.0;
}

int main() {
    double c;
    if (!(cin >> c)) {
        return 0;
    }
    double f = celsiusToFahrenheit(c);
    cout << f;
    return 0;
}


