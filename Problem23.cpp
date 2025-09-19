#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int rank = rand() % 13 + 1;
    int suit = rand() % 4;
    cout << "The card you picked is ";

    switch(rank) {
        case 1:  cout << "Ace"; break;
        case 11: cout << "Jack"; break;
        case 12: cout << "Queen"; break;
        case 13: cout << "King"; break;
        default: cout << rank;  // 2–10
    }

    cout << " of ";

    switch(suit) {
        case 0: cout << "Clubs"; break;
        case 1: cout << "Diamonds"; break;
        case 2: cout << "Hearts"; break;
        case 3: cout << "Spades"; break;
    }

    cout << endl;
    return 0;
}
