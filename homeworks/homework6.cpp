#include <iostream>
using namespace std;

void decToBin(int dec, int bin[], int size) {
    for (int i = size - 1; i >= 0; i--) {
        bin[i] = dec % 2;
        dec /= 2;
    }
}

int main() {
    const int BITS = 8;
    int arr[3][BITS];
    int dec;
    cin >> dec;

    decToBin(dec, arr[0], BITS);

    for (int i = 0; i < BITS; i++)
        cin >> arr[1][i];

    int carry = 0;
    for (int i = BITS - 1; i >= 0; i--) {
        int sum = arr[0][i] + arr[1][i] + carry;
        arr[2][i] = sum % 2;
        carry = sum / 2;
    }

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < BITS; j++)
            cout << arr[i][j];
        cout << endl;
    }

    if (carry)
        cout << "Overflow";

    return 0;
}
