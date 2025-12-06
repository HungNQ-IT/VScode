#include <iostream>
#include <algorithm>
#include <set>
using namespace std;
int main () {
    int n;
    cin >> n;
    set<string> k;
    for (int i=0; i<n; i++) {
        string tmp;
        cin >> tmp;
        k.insert(tmp);
    }
    set<char> common;
    if(!k.empty()) {
        auto it = k.begin();
        for (char c:*it) {
            common.insert(c);
        }
        k.erase(*it);
    }
    auto it = k.begin();
    if(!k.empty()) {
        for (auto it=k.begin() ; it != k.end() ; it++) {
            set<char> common1((*it).begin() , (*it).end());
            set<char> temp;
            set_intersection(common.begin() , common.end() ,
                             common1.begin() , common1.end() ,
                             inserter(temp, temp.begin()));
            common = temp;
        }
    }
    for (char b: common) {
        cout << ""<< b;
    }
    return 0;
}