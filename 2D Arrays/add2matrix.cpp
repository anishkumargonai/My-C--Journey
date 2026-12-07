#include<iostream>
using namespace std;
int main(){
    int m , n ;

    cout<<"Enter no of rows: ";
    cin>>m;
    cout<<"Enter no of columns: ";
    cin>>n;

    int a [m][n]; 
    int b [m][n];
    int c [m][n];
    cout<<"Enter elements of matrix a: ";

    for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        
        cin>> a[i][j];

    }

}


    cout<<"Enter elements of matrix b: ";

    for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        
        cin>> b[i][j];

    }

}

cout<<"Matrix c is: ";
    for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        
        c[i][j] = a[i][j]+ b[i][j];

        cout<<c[i][j]<< "  ";

    }
 cout<<endl;
}
}
