#include<bits/stdc++.h>
using namespace std;

void print(int i,int n){
    if(i>n){
        return;
    }
    cout<<i<<endl;
    print(i+1,n);
}

void revPrint(int i,int n){
    if(n<i){
        return;
    }
    cout<<n<<endl;
    revPrint(i,n-1);
}
void backPrint(int i,int n){
    if(i<1){
        return;
    }
    backPrint(i-1,n);
    cout<<i<<endl;
}


int main(){
    int i = 1;
    int n;
    cin>>n;
    print(i,n);
    revPrint(i,n);
    backPrint(n,n);
}