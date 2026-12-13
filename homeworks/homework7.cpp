#include <iostream>
#include <string>
using namespace std;

struct Computer {
    string name;
    string CPU;
    string RAM;
    string SSD;
    string PSU;
    string MB;
    string GPU;
    string CASE;
};

int main() {
    Computer pc[3] = {
        {
            "Standard Office PC",
            "Intel Core i3",
            "8GB",
            "256GB SSD",
            "450W",
            "H510",
            "Integrated",
            "Mini Tower"
        },
        {
            "Standard Home PC",
            "Intel Core i5",
            "16GB",
            "512GB SSD",
            "550W",
            "B560",
            "GTX 1650",
            "Mid Tower"
        },
        {
            "Good Gaming PC",
            "Intel Core i7",
            "32GB",
            "1TB SSD",
            "750W",
            "Z690",
            "RTX 4070",
            "Full Tower"
        }
    };

    cout << "Choose computer setup:\n";
    cout << "1. " << pc[0].name << endl;
    cout << "2. " << pc[1].name << endl;
    cout << "3. " << pc[2].name << endl;

    int choice;
    cin >> choice;

    if (choice >= 1 && choice <= 3) {
        Computer c = pc[choice - 1];
        cout << "\nComputer setup:\n";
        cout << "CPU: " << c.CPU << endl;
        cout << "RAM: " << c.RAM << endl;
        cout << "SSD: " << c.SSD << endl;
        cout << "PSU: " << c.PSU << endl;
        cout << "Motherboard: " << c.MB << endl;
        cout << "GPU: " << c.GPU << endl;
        cout << "Case: " << c.CASE << endl;
    }

    return 0;
}
