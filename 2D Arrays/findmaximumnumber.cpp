#include<iostream>
using namespace std;
int main(){
    int m,n;
    int mx = INT32_MIN;
    
    cout<<"Enter no of rows: ";
    cin>>m;
    cout<<"Enter no of columns: ";
    cin>>n;

    int a [m][n]; 
    
    cout<<"Enter elements of matrix a: ";

    for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        
        cin>> a[i][j];

    }

}


 cout<<"The maximum element of matrix a is: ";

    for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        
    mx = max( mx , a[i][j]);
    
    }

}
 cout<< mx<< " ";

}
