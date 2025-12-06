#include <iostream>
using namespace std;
int main () {
    string a,b;
    cin >> a;
    cin >> b;
    if (a==b) {
        cout << "Draw";
    }
    if (a=="Rock" && b=="Scissors") {
        cout << "Player 1";
    }
    if (a=="Scissors" && b=="Rock") {
        cout << "Player 2";
    }
    if (a=="Rock" && b=="Paper") {
        cout << "Player 2";
    }
    if (a=="Paper" && b=="Rock") {
        cout << "Player 1";
    }
    if (a=="Scissors" && b=="Paper") {
        cout << "Player 1";
    }
    if (a=="Paper" && b=="Scissors") {
        cout << "Player 2";
    }
    return 0;
}