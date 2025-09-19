#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int num = rand();
    int guess;

    cout << "Guess (0 = even, 1 = odd): ";
    cin >> guess;

    cout << "Number generated: " << num << endl;

    switch (num % 2 == guess) {
        case 1: cout << "Correct!" << endl; break;
        case 0: cout << "Incorrect!" << endl; break;
    }

    return 0;
}
