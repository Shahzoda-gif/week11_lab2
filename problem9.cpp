#include <iostream>
#include <vector>
using namespace std;

int main() {
    int r, c;
    cin >> r >> c;

    vector<vector<int>> mat1(r, vector<int>(c));
    vector<vector<int>> mat2(r, vector<int>(c));
    vector<vector<int>> result(r, vector<int>(c));

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            cin >> mat1[i][j];

        }
    }
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            cin >> mat2[i][j];
        }
    }
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            result[i][j] = mat1[i][j] + mat2[i][j];
            cout << result[i][j] << endl;
        }
        cout << endl;
    }
    return 0;

}


//
// Created by Shahzodaxon Anvarova on 07/11/25.
//