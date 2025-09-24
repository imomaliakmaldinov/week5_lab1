#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    double credits, grade, sum = 0.0, totalcredits = 0.0, totalgrades = 0.0;
    for (int i = 0; i < n; i++) {
        cin >> credits >> grade;
        sum += credits * grade;
        totalcredits += credits;
        totalgrades = sum / totalcredits;
    }
    cout << totalgrades << endl;
    return 0;
}