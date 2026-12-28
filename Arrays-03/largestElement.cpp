 #include<bits/stdc++.h>
using namespace std;

int main(){
    int n = 6;
int arr[n] = {2,4,1,5,8,6};
int largest = arr[0];
for(int i =0;i<n;i++){
  if(largest<arr[i]){
   largest = arr[i];
  }
}
cout<<largest;
}