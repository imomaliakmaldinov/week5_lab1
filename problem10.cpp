#include <iostream>
using namespace std;

int main() {
    int today, elapsed;
    cin >> today;
    cin >> elapsed;
    string days[] = {"Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"};
    if (today < 0 || today > 6) {
        cout << "Invalid day input.";
        return 0;
    }
    int futureDay = (today + elapsed) % 7;

    cout << "Today is " << days[today]
         << " and the future day is " << days[futureDay];
    return 0;
}