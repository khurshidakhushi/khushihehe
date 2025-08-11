#include <iostream>
#include <map>
using namespace std;

int main() {
    int arr[] = {2, 3, 2, 4, 3, 3};
    int n = sizeof(arr)/sizeof(arr[0]);

    map<int, int> freq;
    for(int i = 0; i < n; i++) {
        freq[arr[i]]++;
    }

    for(auto x : freq) {
        cout << x.first << ": " << x.second << endl;
    }

    return 0;
}
