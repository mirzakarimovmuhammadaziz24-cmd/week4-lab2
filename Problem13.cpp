#include <iostream>
using namespace std;

int main() {
    char ch;
    cin >> ch;

    switch (ch) {
        case 'g':
            cout << "Gooo" << endl;
            break;
        case 'y':
            cout << "Get ready to go" << endl;
            break;
        case 'r':
            cout << "Stoooop!!!" << endl;
            break;
        default:
            cout << "Please, enter a traffic light color" << endl;
    }

    return 0;
}
