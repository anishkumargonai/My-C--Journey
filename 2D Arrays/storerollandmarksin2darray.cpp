#include<iostream>
using namespace std;
int main(){
    int m,n;
    cout<<"Enter number of Categories: ";
    cin>>m;
    cout<<"Enter number of students: ";
    cin>>n;
    int arr [m][n];
    cout<<"Enter the roll and marks: ";
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
        }
    }
    cout << "Student Details:" << endl;
      for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<arr[i][j]<< " ";
        }
        cout<<endl;
    }




}