#include<bits/stdc++.h>
using namespace std;
//functional
int sum(int n){
    if(n==0){
        return 0;
    }
    else{
        return n+sum(n-1);
    }
}


int main() {

int n = 3;
cout<<sum(n);


    return 0;
}