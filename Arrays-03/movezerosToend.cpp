 #include<bits/stdc++.h>
using namespace std;

void moveZeros(int arr[],int n){
    int j =-1;
    for(int i = 0;i<n;i++){
        if(arr[i] == 0){
            j = i;  // assigning 0 to j if present
            break;
        }
    }
    if(j==-1) return ; // no zero present

    for(int i = j+1;i<n;i++){
        if(arr[i]!=0){
            swap(arr[i],arr[j]);
            j++;
        }
    }
}
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;
}
int main(){
    int n = 10;
    int arr[n] = {1,0,2,3,2,0,0,4,5,1};
    

    moveZeros(arr,n);
    printArray(arr,n);

}