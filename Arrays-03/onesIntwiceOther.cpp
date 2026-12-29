 #include<bits/stdc++.h>
using namespace std;  

int main(){
    int n = 7;
int arr[n] = {1,1,2,3,3,4,4};

int xor1= 0;
for(int i =0;i<n;i++){
    xor1 =xor1^arr[i];
}

cout<<xor1;

}