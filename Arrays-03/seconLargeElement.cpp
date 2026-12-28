 #include<bits/stdc++.h>
using namespace std;

int secondSmallest(int arr[],int n){
    int smallest= arr[0];
int SecSmallest = INT_MAX;

for(int i =0;i<n;i++){
    if(arr[i]<smallest){
        SecSmallest = smallest;
        smallest = arr[i];
    }
    else if(arr[i]!=smallest&& arr[i]<SecSmallest){
        SecSmallest = arr[i];
    }
}
return SecSmallest;
}


int main(){
    int n = 6;
int arr[n] = {2,4,1,5,8,6};
int largest = arr[0];
int SecLargest = -1;
for(int i =0;i<n;i++){
  if(largest<arr[i]){
     SecLargest = largest;
   largest = arr[i];
 
  }
  else if(arr[i]<largest&&arr[i]<SecLargest){
    SecLargest = arr[i];
   
  }
}
cout<<largest<<endl;
cout<<secondSmallest(arr,n);
}