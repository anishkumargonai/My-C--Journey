#include<iostream>
using namespace std;
int main(){
    int arr[] = {5 ,101,220,5161320, 4 , 3 , 2 , 1 };
    int n = sizeof(arr)/sizeof(arr[0]);
    // Bubble sort 
    for (int i =0;i<n;i++){  // No of passes 
        for (int j =0;j<n-1;j++){

             if (arr[j]>arr[j+1]){
                swap(arr[j], arr[j+1]);
             }
        }
    }

for (int i =0;i<n;i++){
    cout<<arr[i]<<" ";
}
}