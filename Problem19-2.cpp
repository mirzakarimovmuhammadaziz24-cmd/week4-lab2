#include <iostream>
using namespace std;

int main() {
    int w;
    cin >> w;

    if (w <= 0) {
        cout << "Invalid input" << endl;
    }
    else if (w > 20) {
        cout << "The package cannot be shipped" << endl;
    }
    else {
        int category;
        if (w <= 1) category = 1;
        else if (w <= 3) category = 2;
        else if (w <= 10) category = 3;
        else category = 4;

        switch (category) {
            case 1: cout << "Shipping cost: 3500 som" << endl; break;
            case 2: cout << "Shipping cost: 5500 som" << endl; break;
            case 3: cout << "Shipping cost: 8500 som" << endl; break;
            case 4: cout << "Shipping cost: 10500 som" << endl; break;
        }
    }

    return 0;
}
