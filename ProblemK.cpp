#include <iostream>
#include <vector>
using namespace std;
int main () {
    int n;
    cin >> n;
    vector<int> mang(n);

    for (int i = 0; i < n; i++)
    {
        cin >> mang[i];
    }
    int tongTrai = 0;
    int tongPhai = 0;

    for (int i = 0; i < n/2; i++) {
        tongTrai += mang[i];
    }

    for (int i = n/2; i < n; i++) {
        tongPhai += mang[i];
    }
    int hieu = tongPhai - tongTrai;

    
    if (hieu == 0) {
        cout << 0 << endl;
        return 0;
    }

    
    if (hieu > 0) {
        cout << hieu << endl;
    }
        
    else {
        cout << -hieu << endl;
    }

    return 0;
}