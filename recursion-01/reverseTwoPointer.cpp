#include<bits/stdc++.h>
using namespace std;


 void reverseTwoPointer(int l,int r,int arr[],int n){
      
       if(l>=r){
        return;
       }
       swap(arr[l],arr[r]);
       reverseTwoPointer(l+1,r-1,arr,n);
 }

int main() {

    int n;
    cin>>n;
    int arr[n];
    for(int i =0;i<n;i++){
       cin>> arr[i];
    }
 int l = 0;
       int r = n-1;

 reverseTwoPointer(l,r,arr,n);
for(int i =0;i<n;i++) cout<<arr[i]<<" ";
    return 0;
}
