#include <iostream>
using namespace std;

int main() {
    int arr[] = {4, 2, 2, 8, 3};
    int n = 5;

    int max = arr[0];
    for(int i = 1; i < n; i++)
        if(arr[i] > max)
            max = arr[i];

    int count[100] = {0};

    for(int i = 0; i < n; i++)
        count[arr[i]]++;

    int index = 0;
    for(int i = 0; i <= max; i++) {
        while(count[i] > 0) {
            arr[index++] = i;
            count[i]--;
        }
    }

    cout << "Sorted array: ";
    for(int i = 0; i < n; i++)
        cout << arr[i] << " ";
}