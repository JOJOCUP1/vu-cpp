#include <iostream>
using namespace std;

int main() {
    int sides1, sides2;
    int min1, min2;
    char order;
    int count = 0;
    int overSix = 0;
    int minSum = 1000;
    int maxSum = 0;

    cout << "Enter sides for first dice: ";
    cin >> sides1;
    cout << "Enter sides for second dice: ";
    cin >> sides2;

    cout << "Enter minimum value for first dice: ";
    cin >> min1;
    cout << "Enter minimum value for second dice: ";
    cin >> min2;

    cout << "Order (A/D): ";
    cin >> order;

    if (order == 'A') {
        for (int i = min1; i < min1 + sides1; i++) {
            for (int j = min2; j < min2 + sides2; j++) {
                int sum = i + j;
                cout << i << " " << j << endl;
                count++;
                if (sum > 6) overSix++;
                if (sum < minSum) minSum = sum;
                if (sum > maxSum) maxSum = sum;
            }
        }
    } else {
        for (int i = min1 + sides1 - 1; i >= min1; i--) {
            for (int j = min2 + sides2 - 1; j >= min2; j--) {
                int sum = i + j;
                cout << i << " " << j << endl;
                count++;
                if (sum > 6) overSix++;
                if (sum < minSum) minSum = sum;
                if (sum > maxSum) maxSum = sum;
            }
        }
    }

    cout << "Combinations over 6: " << overSix << endl;
    cout << "Percentage: " << (overSix * 100.0 / count) << "%" << endl;
    cout << "Min sum: " << minSum << endl;
    cout << "Max sum: " << maxSum << endl;

    return 0;
}
