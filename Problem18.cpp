#include <iostream>
using namespace std;
int main() {
    char ch;
    cin >> ch;
    switch (ch) {
        case 'u':
            cout << "Salom" << endl;
            break;
        case 'g':
            cout << "Hallo" << endl;
            break;
        case 'e':
            cout << "Hello" << endl;
            break;
        case 'r':
            cout << "привет" << endl;
        default:
            cout << "I don't know that language" << endl;
    }
    return 0;
}