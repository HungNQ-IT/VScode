#include <iostream>
using namespace std;
int main () {
    int a;
    int b;
    cin >> a;
    cin >> b;
    int p=b;
    int i=1;
    if (a%p!=0) {
    while(b>0) {
        i=i*a;
        b--;
    }
    if (i%p==a) {
        cout << p << " la so nguyen to";
    } else {
        cout << p << " khong la so nguyen to";
    }
} else {
    cout << "dung so khac di!! :)))))";
}
    return 0;
}