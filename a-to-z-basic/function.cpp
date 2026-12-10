#include <bits/stdc++.h> // include all library
using namespace std;
 
//void->does not return anything and also does not carry any parameter

void printName(string name){
    cout<<"heyy"<<name<<endl;
}

int add(int a,int b) { //pass by value  if we attch & with the variable them it will be pass by reference
    
    return a+b;
}

int main() {
string name;
cin>>name;
printName(name);

int x=3,y=5;
cout<<(add(x,y));

    return 0;
}