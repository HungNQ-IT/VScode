#include<iostream>
#include<iomanip>
using namespace std;

int main()
{
    int a, b;
    cin >> a >> b;
    
    cout << "Addition: " << a + b << endl;
    cout << "Subtraction: " << a - b << endl;
    cout << "Multiplication: " << a * b << endl;
    cout << fixed << setprecision(2);
    cout << "Division: " << (double)a / b << endl;
    
    return 0;
}
