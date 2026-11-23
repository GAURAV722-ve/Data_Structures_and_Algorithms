#include<iostream>
#include<vector>
using namespace std;

int maximum(vector<int> & arr, int k){
    int res = 0, sum = 0;
    for(int i=0; i<arr.size(); i++){
        sum+=arr[i];
        if(i>= k-1){
            res = max(sum, res);
            sum -= arr[i-k+1];
        }
    }
    return res;
}

int main(){
    vector<int> arr = {3,2,1,9,7,-7,3};
    int k=3;
    int res  = maximum(arr, k);
    cout<<"Result : "<<res;
    return 0;
}