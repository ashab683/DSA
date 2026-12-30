 #include<bits/stdc++.h>
using namespace std;




int main(){

int n = 5;
int target = 14;
bool found = false;
int arr[n] = {2,6,5,8,11};
    sort(arr,arr+n);
 int left = 0;
    int right = n-1;

    while(left<right){
        int sum = arr[left]+arr[right];
        if(sum==target){
           found = true;
           break;
        }
        else if (sum<target)
        {
            left++;
        }
        else{
            right--;
        }
        
    }
if(found){
    cout<<"yes";
    
}
else{
    cout<<"no";
}
    return 0;
}

