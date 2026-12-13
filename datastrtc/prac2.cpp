#include <iostream>
using namespace std;

int main() {
    int rows;

    cout << "Input number of rows: ";
    cin >> rows;

    for (int i = 1; i <= rows; i++) {
        
    
        for (int space = 1; space <= rows - i; space++) {
            cout << " ";
        }

      
        for (int num = 1; num <= i; num++) {
            cout << i << " ";
        }

        cout << endl;
    }

    return 0;
}