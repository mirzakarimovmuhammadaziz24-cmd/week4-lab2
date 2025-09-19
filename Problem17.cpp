#include <iostream>
using namespace std;
int main() {
    int number;
    cin >> number;
    switch ((number>0)-(number<0)) {
        case 1:
            cout << "Number is positive" << endl;
            break;
        case -1:
            cout << "Number is negative" << endl;
            break;
        case 0:
            cout << "Number is zero" << endl;

    }
    return 0;
}
