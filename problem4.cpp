#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        while (i % 10 == 0) {
            cout << i << endl;
            i += 1;
        }
    }
}