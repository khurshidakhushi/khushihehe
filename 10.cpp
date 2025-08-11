#include <iostream>
using namespace std;

int main() {
    int rows = 4; // change for bigger pyramid
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i * 2 - 1; j++)
            cout << "*";
        cout << endl;
    }
    return 0;
}
