#include <iostream>
using namespace std;
#include <vector>
int main () {
    vector<int> a;
    a.push_back(4);
    a.push_back(10);
    for (int i:a) {
        cout << i << endl;
    }
    return 0;
}