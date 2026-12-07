#include<iostream>
using namespace std;
int main(){
    int m , n ;
    cout<<"Enter no of rows: ";
    cin>>m;
    cout<<"Enter no of columns: ";
    cin>>n;
    int arr [m][n];
    int c [n][m];
cout<<"Enter elements of the matrix: "<<endl;
    for (int i =0;i<m;i++){
    for (int j =0;j<n;j++){

        cin>> arr[i][j];

    }
    }

cout<<"Transpose of the matrix is: "<<endl;
   for (int j =0 ; j<n;j++){
    for (int i =0; i<m;i++){

    c[j][i]= arr[i][j];
        cout<<c[j][i]<<"  ";
        
    }
    cout<<endl;
    }
    
}
