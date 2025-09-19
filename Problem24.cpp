#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));

    int generated = rand() % 90 + 10;  // random number between 10 and 99
    int guess;

    cout << "Enter your two-digit prediction: ";
    cin >> guess;

    int gTens = generated / 10;
    int gOnes = generated % 10;
    int uTens = guess / 10;
    int uOnes = guess % 10;

    int accuracy;

    switch ( (guess == generated) ? 1 :
             (gTens == uTens || gTens == uOnes || gOnes == uTens || gOnes == uOnes) ? 2 : 3 )
    {
        case 1: accuracy = 100; break;
        case 2: accuracy = 50;  break;
        case 3: accuracy = 0;   break;
    }

    cout << "Generated number: " << generated << endl;
    cout << "Your accuracy: " << accuracy << "%" << endl;

    return 0;
}
