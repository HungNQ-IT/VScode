#include <iostream>
using namespace std;
int main () {
    int n ;
    cin >> n;
    int a[n];
    int i =0;
    for (i=0; i<n; i++){
        cin >> a[i];
    }
int z = 0;
    for (int c=0 ; c<n ; c++){
        for (int b=c+1; b<n; b++){
            if (a[c]<a[b]){
                z = a[b];
                break;
            }else {
                z=a[c];
                break;
            }
        } 
    }
    cout << z ;
    return 0;
}