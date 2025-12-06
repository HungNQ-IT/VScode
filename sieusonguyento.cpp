#include <iostream>
#include <queue>
using namespace std;
bool prime(int n) {
    if (n<2) return false;
    for (int i=2; i*i<=n; i++) {
        if (n%i == 0) return false;
    }
    return true;
}
int show(int n) {
    queue<int> st1;
    queue<int> st2;
    int temp = n;
    while (temp !=0) {
        st1.push(temp);
        temp = temp / 10;
    }
    while (!st1.empty()) {
        int c=st1.front();
        if (prime(c)) {
            st2.push(c);
        } else {
            while (!st2.empty()) st2.pop();
            break;
        }
        st1.pop();
    }
    if (!st2.empty()) {
        cout << n << " ";
    }
    return 0;
}
int main () {
    int p;
    cin >> p;
    for (int i=2 ; i<=p; i++) {
        show(i);
    }
    return 0;
}