 #include<bits/stdc++.h>
using namespace std;

int linearsearch(int arr[],int n,int k){
    for(int i =0;i<n;i++){
        if(arr[i]==k){
            return i;
        }
    }
    return -1;
}

int main() {

int n = 6;
int k = 3;
int arr[n] = {1,2,3,4,5,6};
cout<<linearsearch(arr,n,k);


}