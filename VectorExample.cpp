#include <iostream>
#include <vector>
using namespace std;

int main() {
    // Khai báo vector với các giá trị 10, 20, 30, ..., 100
    vector<int> numbers;
    
    // Thêm các giá trị vào vector
    for (int i = 1; i <= 10; i++) {
        numbers.push_back(i * 10);
    }
    
    // In ra các giá trị trong vector
    cout << "Cac so trong vector: ";
    for (int i = 0; i < numbers.size(); i++) {
        cout << numbers[i] << " ";
    }
    cout << endl;
    
    return 0;
}



















