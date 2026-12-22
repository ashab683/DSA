#include<bits/stdc++.h>
using namespace std;

void print(){
    cout<<1<<endl;
    print();
}

int cnt = 0;
void count(){
if(cnt ==4){
    return;  //base condition
}
cout<<cnt<<endl;
cnt++;
count();
}

int main(){
    print();
    count();
}

// so it will print 1 everytime and do not 
//stop because there is not any base case
