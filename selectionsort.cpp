#include<iostream>
#include<utility>
using namespace std;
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
int main(){
    int arr[]={50,40,30,20,10};
    int n=sizeof(arr)/sizeof(int);

    selectionSort(arr,n);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}