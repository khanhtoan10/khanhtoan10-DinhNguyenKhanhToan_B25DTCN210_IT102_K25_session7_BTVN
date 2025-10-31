#include <stdio.h>
#include <iostream>
using namespace std;

int main() {
    int m, n;
    cout << "Nhap chieu dai (so dong): ";
    cin >> m;
    cout << "Nhap chieu rong (so cot): ";
    cin >> n;

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << "*";
        }
        cout << endl;
    }

}


