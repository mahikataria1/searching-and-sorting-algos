#include <iostream>
using namespace std;

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int n = 5, key = 40;

    int low = 0, high = n - 1;

    while(low <= high && key >= arr[low] && key <= arr[high]) {
        int pos = low + ((key - arr[low]) * (high - low)) /
                          (arr[high] - arr[low]);

        if(arr[pos] == key) {
            cout << "Found at index " << pos;
            return 0;
        }

        if(arr[pos] < key)
            low = pos + 1;
        else
            high = pos - 1;
    }

    cout << "Not found";
}