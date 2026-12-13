#include <iostream>
#include <cmath>
using namespace std;

double coneArea(double r, double s) {
    return 3.141592653589793 * r * (r + s);
}

double coneVolume(double& r, double h) {
    return 3.141592653589793 * r * r * h / 3;
}

int main() {
    double h, r;
    try {
        cin >> h >> r;
        if (h <= 0 || r <= 0) throw 1;
        double s = sqrt(r * r + h * h);
        cout << coneArea(r, s) << endl;
        cout << coneVolume(r, h) << endl;
    } catch (...) {
        cout << "Invalid input";
    }
    return 0;
}
