#include <iostream>
using namespace std;

int main() {
    int count;
    char size, color, print, shipping;
    int total = 0;

    cout << "Enter number of T-shirts: ";
    cin >> count;

    cout << "Enter size (S/M/L): ";
    cin >> size;

    cout << "Enter color (W for White / O for Other): ";
    cin >> color;

    cout << "Enter print (N - none / O - one side / T - two sides): ";
    cin >> print;

    cout << "Enter shipping (S - standard / E - express): ";
    cin >> shipping;

    total = 20 * count;

    if (size == 'M') total += 2 * count;
    else if (size == 'L') total += 3 * count;

    if (color == 'O') total += 1 * count;

    if (print == 'O') total += 5 * count;
    else if (print == 'T') total += 8 * count;

    if (shipping == 'E') total += 10;

    cout << "Total cost: " << total << " euros";

    return 0;
}
