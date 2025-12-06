#include <iostream>
#include <stack>
#include <set>
#include <algorithm>
using namespace std;
int main () {
    string x;
    cin >> x;
    stack<char> k;
    for (char i:x){
        if (i == '(') {
            k.push(i);
        }
        else {
            if (k.empty()) {
                cout << "invalid";
                return 0;
            }
            else {
                k.pop();
            }
        }
    }
    if (k.empty()) {
        cout << "valid";
    } else {
        cout << "invalid";
    }
    return 0;
}