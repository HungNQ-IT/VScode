#include <iostream>
using namespace std;
void show (int n){
    if (n<1) {
        return;
    } else {
        show (n/2);
        cout << n%2;
    }
}
int main () {
    int num;
    cin >> num;
    if (num==0) {
        cout << 0;
    } else {
        show(num);
    }
    return 0;
}