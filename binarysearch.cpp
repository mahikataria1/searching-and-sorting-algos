#include<iostream>

using namespace std;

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
int main(){
    int arr[100];
    int n;
    int target;
    cout<<"enter no. of elements in sorted array";
    cin>>n;
    cout<<"enter elements:";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<"enter target:";
    cin>>target;
    if(binarySearch(arr,target,n)==n){cout<<"target not found";}
    else{
        cout<<"target found at index:";
        cout<<binarySearch(arr,target,n);
    }
    return 0;

}