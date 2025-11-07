#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    if (n > 0) {
        cout << v[0] << endl;
    }

    for (int i = 1; i < n; i++) {
        if (v[i] != v[i - 1]) {
            cout << v[i] << " ";
        }
    }
    return 0;
}

//
// Created by Shahzodaxon Anvarova on 07/11/25.
//