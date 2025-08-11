#include <iostream>
#include <limits.h>
using namespace std;

int main() {
    int arr[] = {4, 1, 7, 3, 9};
    int n = sizeof(arr)/sizeof(arr[0]);

    int largest = INT_MIN, second = INT_MIN;
    for(int i = 0; i < n; i++) {
        if(arr[i] > largest) {
            second = largest;
            largest = arr[i];
        } else if(arr[i] > second && arr[i] != largest) {
            second = arr[i];
        }
    }

    cout << second << endl;
    return 0;
}
