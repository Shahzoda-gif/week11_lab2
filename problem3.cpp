#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int> numbers;
    int number;

    cout << "Enter numbers: ";

    while (true) {
        cin >> number;
        if (number < 0) {
            break;
        }
        numbers.push_back(number);
    }

    int evenCount = 0;
    int oddCount = 0;

    for (int i = 0; i < numbers.size(); i++) {
        if (numbers[i] % 2 == 0) {
            evenCount++;
        }
        else {
            oddCount++;
        }
    }
    cout << "The number of even elements is " << evenCount << endl;
    cout << "The number of odd elements is " << oddCount << endl;
}

//
// Created by Shahzodaxon Anvarova on 07/11/25.
//