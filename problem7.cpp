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
    int maxElement = v[0], index = 0;
    for (int i = 0; i < n; i++) {
        if ( v[i] > maxElement ) {
            maxElement = v[i];
            index = i;
        } else {
            cout << index;
        }
    }
    cout << "index of max element is " << index << endl;


}


//
// Created by Shahzodaxon Anvarova on 07/11/25.
//