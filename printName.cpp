#include<bits/stdc++.h>
using namespace std;


void name(int i,int n){
    
if(i>n){
    return;
}
cout<<"mohd ashab"<<endl;
name(i+1,n);

}


int main(){
    int i =0;
    int n;
    cin>>n;
    name(i,n);
}