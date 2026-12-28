 #include<bits/stdc++.h>
using namespace std;

int main(){
    int n1 = 6;
    int n2 = 6;
    int arr1[n1] = {1,1,2,3,4,5};
    int arr2[n2] = {2,3,4,4,5,6};
vector<int> unionArr;
int i = 0;
int j = 0;
while(i<n1 && j<n2){
    if(arr1[i]<=arr2[j]){
    if(unionArr.size()==0 || unionArr.back()!=arr1[i]){
unionArr.push_back(arr1[i]);
    }
    i++;
    }

    else{
        if(unionArr.size()==0 || unionArr.back()!=arr2[j]){
unionArr.push_back(arr2[j]);
    }
    j++;
    }
}

// for remaining element in arr1 or arr2
 
while(j<n2){
         if(unionArr.size()==0 || unionArr.back()!=arr2[j]){
unionArr.push_back(arr2[j]);
    }
    j++;
}


while(i<n1){
     if(unionArr.size()==0 || unionArr.back()!=arr1[i]){
unionArr.push_back(arr1[i]);
    }
    i++;
}

for (int x : unionArr) cout << x << " ";

}