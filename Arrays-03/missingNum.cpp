 #include<bits/stdc++.h>
using namespace std;


int main(){
    int N = 5;
    int arr[N] ={1,2,4,5};

    int n = N-1;
    int xor1 = 0;
    int xor2 = 0;

    for(int i =0;i<n;i++){
        xor2 = xor2^arr[i]; // exor with given array
        xor1 = xor1^(i+1);
    }
    xor1 = xor1^N;  // last num will remain in above lop of xor1 thats why here i do this
    int ans= xor1^xor2;
    cout<<ans;
}