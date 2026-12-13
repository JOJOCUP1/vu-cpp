#include <iostream>
using namespace std;

template <typename T>
T average(T grades[], float weights[], int n) {
    T sum = 0;
    for (int i = 0; i < n; i++)
        sum += grades[i] * weights[i];
    return sum;
}

int main() {
    int grades[8];
    float w1[8], w2[8] = {0.1,0.1,0.1,0.1,0.1,0.15,0.15,0.2};

    for (int i = 0; i < 8; i++)
        cin >> grades[i];

    for (int i = 0; i < 8; i++)
        w1[i] = 1.0 / 8;

    float avg1 = average(grades, w1, 8);
    float avg2 = average(grades, w2, 8);

    cout << avg1 << endl;
    cout << avg2 << endl;

    if (avg1 > avg2) cout << "First is bigger";
    else if (avg2 > avg1) cout << "Second is bigger";
    else cout << "Equal";

    return 0;
}
