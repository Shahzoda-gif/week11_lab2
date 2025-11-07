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

    bool sorted = true;

    for (int i = 0; i < n; i++) {
        if (v[i] < v[i-1]) {
            sorted = false;
            break;
        }
    }
    if (sorted) {
        cout << "sorted!" << endl;
    } else {
        cout << "not sorted!" << endl;
    }
}

//
// Created by Shahzodaxon Anvarova on 07/11/25.
//