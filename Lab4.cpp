#include <iostream>
using namespace std;
/**
 * @file Lab4_kcherry8.cpp
 * @author Kenneth Cherry
 * @date 2026-02-13
 * @brief A program to generate a multiplication table with input validation.
 */

int main() {
    int maxDigit;

    cout << "Enter the maximum digit for the multiplication table: ";
    cin >> maxDigit;

    // Input validation loop
    while (maxDigit <= 4 || maxDigit >= 10) {
        cout << "Invalid input. Please enter a number greater than 4 and less than 10: ";
        cin >> maxDigit;
    }

    // Generate multiplication table
    for (int row = 1; row <= maxDigit; row++) {
        for (int col = 1; col <= maxDigit; col++) {
            cout << row * col << "\t";
        }
        cout << endl;
    }

    return 0;
}
