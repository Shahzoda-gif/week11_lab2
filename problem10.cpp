#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;

    vector<vector<int>> matrix(n, vector<int>(n));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> matrix[i][j];
        }
    }
    int target_sum = 0;
    for (int j = 0; j < n; j++) {
        target_sum += matrix[0][j];
    }
    bool is_magic = true;
    for (int i = 0; i < n; i++) {
        int row_sum = 0;
        for (int j = 0; j < n; j++) {
            row_sum += matrix[i][j];
        }
        if (row_sum != target_sum) {
            is_magic = false;
            break;
        }
    }
    if (is_magic) {
        for (int j = 0; j < n; j++) {
            int col_sums = 0;
            for (int i = 0; i < n; i++) {
                col_sums += matrix[i][j];
            }
        }
    }
    if (is_magic) {
        int diagonal1_sum = 0;
        for (int i = 0; i < n; i++) {
            diagonal1_sum += matrix[i][i];
        }
        if (diagonal1_sum != target_sum) {
            is_magic = false;
        }
    }
    if (is_magic) {
        int diagonal2_sum = 0;
        for (int i = 0; i < n; i++) {
            diagonal2_sum += matrix[i][n-1-i];

        }
        if (diagonal2_sum != target_sum) {
            is_magic = false;
        }
    }
    if (is_magic) {
        cout<< "magic square!"<< endl;
    } else {
        cout << "not magic square!" << endl;
    }
}
//
// Created by Shahzodaxon Anvarova on 07/11/25.
//