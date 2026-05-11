#include <iostream>
using namespace std;

// Sort Array In Descending Order...
void merge(int arr[], int si, int mid, int ei){

    int i = si;
    int j = mid+1;
    int k = 0;
    int temp[1000];

    while(i <=mid && j <= ei){
        if(arr[i] >= arr[j]){
           // swap(arr[i++],arr[j++]);
          temp[k++] = arr[i++];
        }else{
            temp[k++] = arr[j++];
        }
    }

    while(i <= mid){
    temp[k++]  = arr[i++];
    }
    while(j <= ei){
        temp[k++] = arr[j++];
    }

    // Printin Original 
    for(int x =0; x<k; x++){

        arr[si + x] = temp[x];
    }

}
void mergeSort(int arr[], int si, int ei){
    // Base Case

    if(si >= ei){
        return;
    }

    int mid  = si  + (ei - si) / 2;
    mergeSort(arr,si,mid);// left half
    mergeSort(arr,mid+1,ei);// right half
    merge(arr,si,mid,ei);

}


int main(){
int arr[5] = {2,4,1,3,5};
int n = 5;

 mergeSort(arr,0,n-1);


 for(int i = 0; i<n; i++){
    cout << arr[i] << " ";

 }
 cout << endl;
    return 0;
}
