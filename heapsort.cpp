#include<iostream>
#include<vector>
#include<queue>

using namespace std;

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

int main(){
    vector<int> v={1,3,2,7,5,4,6,9,8};
    int n=v.size();

   
    
    for(int i=n-1;i>=0;i--){
        heapify(v,n,i);

    }
   
    int heapSize=n;
    while(heapSize>1){
        swap(v[0],v[heapSize-1]); 
        heapSize--;
        heapify(v,heapSize,0); 
    }


    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;

    return 0;
}