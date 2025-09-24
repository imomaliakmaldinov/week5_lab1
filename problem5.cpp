#include <iostream>
using namespace std;
int main() {
    char c;
    int counter = 0;
    for (c = 'A'; c <= 'Z'; c++) {
        cout << c <<" ";
        counter += 1;
        if (counter % 5 == 0) {
            cout << endl;
        }
    }
    return 0;
}