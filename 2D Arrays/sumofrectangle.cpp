#include<iostream>
using namespace std;
int main(){
    int m , n ;
    int sum =0;
    int a1 , b1 , a2, b2 ;
    cout<<"Enter value of first corordinate:  ";
    cin>> a1>> b1;

    cout<<"Enter value of last corordinate:  ";
    cin>> a2>> b2;

    cout<<"Enter no of rows: ";
    cin>>m;
    cout<<"Enter no of columns: ";
    cin>>n;

    int arr [m][n]; 
  
    cout<<"Enter elements of matrix arr: ";

    for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        
        cin>> arr[i][j];

    }

}

cout<<"Enter sum of elements in the rectangle: ";

    for(int i=a1;i<=a2;i++){
    for(int j=b1;j<=b2;j++){
        
        sum = sum+arr[i][j];
        

    }

}
cout<<sum<<" ";


}
