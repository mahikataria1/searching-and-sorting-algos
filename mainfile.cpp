#include<iostream>
#include<algorithm>
#include<utility>
#include<vector>
#include<queue>

using namespace std;

//searching
// Binary search reduces the problem size by half at each step.
// Recurrence:T(n)=T(n/2)+1
// using masters theorem (case2):time complexity:O(logn);
int binarySearch(int arr[],int target,int n){
    int s=0;
    int e=n-1;
    while(s<=e){
        int mid=(s+(e-s)/2);
        if(target==arr[mid]){
            return mid;
        }else if(target>arr[mid]){
            s=mid+1;
        }else{
            e=mid-1;
        }

    }
    return n;
    

}
// In linear search, each element is checked sequentially. In the worst case, all 
// n elements are examined. Hence, time complexity:0(n)
void linearsearch(int arr[], int key,int n){
    for(int i = 0; i < n; i++) {
        if(arr[i] == key) {
            cout << "Element found at index " << i;
            return ;
        }
        
    }
    cout<<"element not found";
}

// Interpolation search estimates the position of the element.
// For uniformly distributed data, the search space reduces faster than binary search:
// bestcase:O(loglogn)
// worst case:O(n)
void interpolationsearch(int arr[], int key,int n){
    int low = 0, high = n - 1;

    while(low <= high && key >= arr[low] && key <= arr[high]) {
        int pos = low + ((key - arr[low]) * (high - low)) /
                          (arr[high] - arr[low]);

        if(arr[pos] == key) {
            cout << "Found at index " << pos;
            return ;
        }

        if(arr[pos] < key)
            low = pos + 1;
        else
            high = pos - 1;
    }

    cout << "Not found";
}

//sorting

// Bubble sort uses two nested loops.
// Outer loop runs n times and inner loop runs up to n-1 times.
// Total operations ≈ n(n-1)/2
// time complexity: O(n^2).

void bubbleSort(int arr[], int n){
    
    for(int i=1;i<n;i++){
        bool flag=false;
        for(int j=0;j<n-i;j++){
           
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
                flag=true;
            }            
        }
        if(flag==false){
            break;
        }
    }
    
}
// Selection sort repeatedly finds the minimum element.
// It always performs n(n-1)/2 comparisons regardless of input.
// time complexity: O(n^2).
void selectionSort(int arr[], int n){
    
    for(int i=0;i<n-1;i++){
        int minIdx=i;
        for(int j=i+1;j<n;j++){
            
            if(arr[j]<arr[minIdx]){
                minIdx=j;
                
            }            
        
        }
        swap(arr[minIdx],arr[i]);
    }
}
// Insertion sort shifts elements to insert each element in sorted position.
// Worst case (reverse order): 1+2+3+...+n=n(n-1)/2 : O(n^2)
// Best case (already sorted): O(n).
void insertionSort(int arr[], int n){
    
    for(int i=0;i<=n-1;i++){
        int key=arr[i];
        int j=i-1;
        while(j>=0 and key<arr[j]){
            
            arr[j+1]=arr[j];
                j--;
            }            
        arr[j+1]=key;
        }
}


// Merge sort divides the array into two halves recursively and merges them.
// Recurrence:
// T(n)=2T(n/2)+n
// Using Master Theorem (Case 2):
// T(n)=O(nlogn).
void merge(int arr[], int l, int m, int r) {
    int i = l, j = m+1, k = 0;
    int temp[100];

    while(i <= m && j <= r) {
        if(arr[i] < arr[j])
            temp[k++] = arr[i++];
        else
            temp[k++] = arr[j++];
    }

    while(i <= m) temp[k++] = arr[i++];
    while(j <= r) temp[k++] = arr[j++];

    for(int i = l, j = 0; i <= r; i++, j++)
        arr[i] = temp[j];
}

void mergeSort(int arr[], int l, int r) {
    if(l < r) {
        int m = (l + r) / 2;
        mergeSort(arr, l, m);
        mergeSort(arr, m+1, r);
        merge(arr, l, m, r);
    }
}

// Quick sort partitions the array around a pivot.
// Recurrence:
// T(n)=T(k)+T(n-k-1)+n
// Best/Average case (balanced partition):
// T(n)=2T(n/2)+n : O(n log n)
// Worst case (skewed partition):
// T(n)=T(n-1)+n : O(n^2)
// (Analyzed using Akra-Bazzi / recursion tree)
int partition(int arr[], int low, int high) {
    int pivot = arr[high];
    int i = low - 1;

    for(int j = low; j < high; j++) {
        if(arr[j] < pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }

    swap(arr[i+1], arr[high]);
    return i+1;
}

void quickSort(int arr[], int low, int high) {
    if(low < high) {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi-1);
        quickSort(arr, pi+1, high);
    }
}

// Heap sort builds a heap in O(n) time and performs 
// n heapify operations, each taking O(logn).
// Total time:
// O(n)+O(nlogn)=O(nlogn).
void heapify(vector<int>&v,int n,int i){
    
        int maxIdx=i;
        int leftIdx=2*i+1;
        if(leftIdx<n and v[leftIdx]>v[maxIdx]){
            maxIdx=leftIdx;
        }
        int rightIdx=2*i+2;
        if(rightIdx<n && v[rightIdx]>v[maxIdx]){
            maxIdx=rightIdx;
        }
        if(maxIdx!=i){
            swap(v[i],v[maxIdx]);
            heapify(v,n,maxIdx);
        }
    }

// Counting sort counts occurrences of each element and reconstructs the array.
// Time depends on number of elements n and range k
// T(n)=O(n+k).