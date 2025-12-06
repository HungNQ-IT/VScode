#include <iostream>
#include <vector>
using namespace std;
int main () {
    int x;
    cin >> x;
    vector<int> k;
    x=x+1;
    while (x>0) {
        k.push_back(x%10);
        x = x/10;
    }
    for (int i=k.size()-1; i>=0; i--) {
        cout << k[i] <<endl;
    }
}