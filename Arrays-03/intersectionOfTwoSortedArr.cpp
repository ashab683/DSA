 #include<bits/stdc++.h>
using namespace std;

int main(){
    int n1 = 6;
    int n2 = 6;
    int a[n1] = {1,1,2,3,4,5};
    int b[n2] = {2,3,4,4,5,6};
vector<int> interSecArr;

int i = 0;
int j =0;

while(i<n1 && j<n2){
    if(a[i]<b[j]){
        i++;
    }
    else if (b[j]<a[i]){
        j++;
    }
    else{
        interSecArr.push_back(a[i]);
        i++;
        j++;
    }
}

for (int x : interSecArr) cout << x << " ";


}