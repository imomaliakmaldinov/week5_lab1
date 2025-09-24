#include <iostream>
using namespace std;
int main() {
    for (int i = 1; i <= 99; i++) {
        while (i % 5 == 0) {
            i += 1;
            cout << i << endl;
        }
    }
}