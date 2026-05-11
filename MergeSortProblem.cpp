#include <iostream>
using namespace std;

// Count Inversions in an Array
long long merge(int arr[], int si, int mid, int ei){
    int i = si;
    int j = mid+1;
    int k = 0;

    int temp[1000];
    long long invCount = 0;

    while(i <= mid && j <= ei) {
           if(arr[i] <= arr[j]){
            temp[k++] = arr[i++];

           }else{
            temp[k++] = arr[j++];
             invCount += (mid-i+1);
           }


    }

    while(i <= mid){
        temp[k++] = arr[i++];
    }
    while(j <= ei){
        temp[k++] = arr[j++];
    }

    // Printing To Original 

    for(int p = 0; p<k; p++)
        arr[si + p] = temp[p];

    

    return invCount;
}

long long mergeSort(int arr[], int si, int ei){
    // Base Case 
    if(si >= ei){
        return 0;

    }
    int mid = si + (ei - si) / 2;

    long long left = mergeSort(arr,si,mid);// left
    long long right = mergeSort(arr,mid+1,ei);// Right half
    long long mergeInv = merge(arr,si,mid,ei);//inversion Count

    return left + right + mergeInv;
}

int main(){
int arr[5] = {2,4,1,3,5};
int n = 5;
     cout << mergeSort(arr,0,n-1);


    return 0;
}