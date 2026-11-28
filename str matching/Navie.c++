#include<iostream>
#include<vector>
using namespace std;

int naive_str(string s, string p){
    int c = 0;
    int n = s.size();
    int m = p.size();
    for(int i=0; i<=n-m; i++){
        int j=0;
        for(j=0; j<m; j++){
            if(p[j]!=s[j+i]){
                break;
            }
        }
        if(j==m){
            return i;
        }
    }
    return -1;
}

int main(){
    string s = "ababababbbaaaba";
    string p = "aaaba";
    if(naive_str(s,p) != -1){
        cout<<"IDX : "<<naive_str(s,p);
    }else{
        cout<<"false";
    }
}