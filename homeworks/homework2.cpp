#include <iostream>
using namespace std;

int main() {
    int num;
    int totalTwoDigit = 0;
    int validCount = 0;
    int evenTen = 0;
    int oddTen = 0;

    while (validCount < 10) {
        cout << "Enter number: ";
        cin >> num;

        if (num < 10 || num > 99) {
            cout << "Invalid number\n";
        } else {
            totalTwoDigit++;

            if (num % 10 != 0) {
                validCount++;
                int ten = num / 10;

                if (ten % 2 == 0)
                    evenTen++;
                else
                    oddTen++;
            }
        }
    }

    cout << "Total two-digit numbers: " << totalTwoDigit << endl;
    cout << "Two-digit numbers not ending with 0: " << validCount << endl;
    cout << "Even tens: " << evenTen << endl;
    cout << "Odd tens: " << oddTen << endl;

    return 0;
}
