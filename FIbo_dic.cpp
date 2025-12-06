#include <iostream>
using namespace std;
long long show(int n, int a[1000]) {
    if (a[n]!=-1) return a[n];
    else {
        long long ans = show(n-1,a) + show (n-2,a);
        a[n]=ans;
        return ans;
    }
}
int main () {
    int n;
    cin >> n;
    int a[1000];
    for (int i=0; i<1000; i++) {
        a[i]=-1;
    }
    a[1]=1;
    a[2]=2;
    cout << show(n,a);
    return 0;
}
