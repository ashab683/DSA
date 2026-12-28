 #include<bits/stdc++.h>
 #include<iostream>
using namespace std;


//rotate left by k places optimal solution

void rotateBYk(int arr[],int n,int k){
     k = k%n;
     reverse(arr,arr+k);
     reverse(arr+k,arr+n);
     reverse(arr,arr+n);
}




//rotate left by k places
void rotateLby_kPlace(int arr[],int n,int k){
    k = k%n;
  
    int temp[k];

    for(int i = 0;i<k;i++){
        temp[i] = arr[i];
    }

    for(int i = k;i<n;i++){
        arr[i-k] = arr[i];
    }

    for(int i = n-k;i<n;i++){
  arr[i] = temp[i-(n-k)];
    }

}





//rotate left by one place
void rotateBYonePlace(int arr[],int n){
    int temp = arr[0];
for(int i = 1;i<n;i++){
    arr[i-1] = arr[i];
   
}
 arr[n-1] = temp;
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;
}


int main() {
int n = 6;
int k = 3;
int arr[n] = {1,2,3,4,5,6};


 int a[n] = {1,2,3,4,5,6};
    int b[n] = {1,2,3,4,5,6};
    int c[n] = {1,2,3,4,5,6};

    rotateBYonePlace(a, n);
    printArray(a, n);

    rotateLby_kPlace(b, n, k);
    printArray(b, n);

    rotateBYk(c, n, k);
    printArray(c, n);

    return 0;
}