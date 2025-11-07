#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    sort (v.begin(), v.end());

    int uniqueElement = 0;
    for (int i = 0; i < n; i++) {
        if ( v[i] == 0 || v[i] != v[i-1]) {
            uniqueElement++;
        }
    }
    cout << "The number of unique elements is " << uniqueElement << endl;
}

//
// Created by Shahzodaxon Anvarova on 07/11/25.
//