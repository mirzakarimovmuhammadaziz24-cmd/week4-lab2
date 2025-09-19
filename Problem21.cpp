#include <iostream>
using namespace std;

int main() {
    int month;
    cout << "Enter month number (1-12): ";
    cin >> month;

    switch (month) {
        case 1:
            cout << "1 January - New Year’s Day\n";
            cout << "14 January - Day of Defenders of the Motherland\n";
            break;
        case 3:
            cout << "8 March - International Women’s Day\n";
            cout << "21 March - Navruz Holiday\n";
            break;
        case 5:
            cout << "9 May - Day of Remembrance and Honor\n";
            break;
        case 9:
            cout << "1 September - Independence Day\n";
            break;
        case 10:
            cout << "1 October - Teachers’ and Mentors’ Day\n";
            break;
        case 12:
            cout << "8 December - Constitution Day\n";
            break;
        default:
            cout << "No national holiday this month (or check religious holidays separately).\n";
    }

    return 0;
}
