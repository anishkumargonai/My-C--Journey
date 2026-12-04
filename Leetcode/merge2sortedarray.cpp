// #include<iostream>
// using namespace std;
// int main(){
//     int a []={10,20,40,60,90};
//     int b []={30,50,70,100};
// int m = sizeof(a)/4, n = sizeof(b)/4;
// int c[m+n];
// int i=0,j=0,k=0;
// while( i<m && j<n){
//     if(a[i]<b[j]){
//         c[k]=a[i];
//         i++;
//         k++;
//     }
//     else {
//         c[k]=b[j];
//         j++;
//         k++;
//     }

// }
// while(j<n) c[k++]=b[j++];
// while (i<m) c[k++]=a[i++];
// for (int i=0;i<m+n;i++){
//     cout<<c[i]<<" ";
// }

// }

class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {

        vector<int> c(m+n);

        int i=0, j=0, k=0;

        while(i<m && j<n) {
            if(nums1[i] <= nums2[j]) {
                c[k++] = nums1[i++];
            }
            else {
                c[k++] = nums2[j++];
            }
        }

        while(i<m) {
            c[k++] = nums1[i++];
        }

        while(j<n) {
            c[k++] = nums2[j++];
        }

        nums1 = c;
    }
};