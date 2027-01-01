 #include<bits/stdc++.h>
using namespace std;
//the Dutch National Flag algorithm
void sortArray(int arr[],int n){
    int low = 0,mid = 0,high  = n-1;
    while(mid<=high){
        if(arr[mid]==0){
            swap(arr[low],arr[mid]);
            low++;
            mid++;
        }
        else if (arr[mid]==1)
        {
            mid++;
        }
        else{
            swap(arr[mid],arr[high]);
            high--;
        }
        
    }
}

void printArray(int arr[],int n){
    for(int i =0;i<n;i++){
        cout<<arr[i];
    }
}

int main(){
    int n = 11;
    int arr[n] = {0,1,1,0,1,2,1,2,0,0,0};
  sortArray(arr,n);
  printArray(arr,n);
}
