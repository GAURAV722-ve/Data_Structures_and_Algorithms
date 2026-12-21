#include<iostream>
#include<vector>
using namespace std;

vector<int> distanceBetweenChar(string s, char c){
    int n = s.size();
    vector<int> res(n,n);
    int prev = -n;
    for(int i=0; i<n; i++){
        if(s[i]==c){
            prev=i;
        }
        res[i] = i-prev;
    }
    prev = 2*n;

    for(int i=n-1; i>=0; i--){
        if(s[i]==c){
            prev=i;
        }
        res[i] = min(res[i], prev-i);
    }
    return res;
}

int main(){
    string s = "Leetcode";
    char c = 'e';
    vector<int> ans = distanceBetweenChar(s,c);
    for(int i=0; i<ans.size(); i++){
        cout<<ans[i]<<" ";
    }
    return 0;
}