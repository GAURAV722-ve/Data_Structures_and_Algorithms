#include<iostream>
#include<vector>
using namespace std;

bool isprefixString(string s, vector<string>&words){
    string str;
    for(int i=0; i<words.size(); i++){
        str+=words[i];
        if(str==s) return true;
        if(str.size()>s.size()) return false;
    }
    return false;
}

int main(){
    string s = "iloveleetcode"; 
    vector<string> words = {"i","love","leetcode","apples"};
    bool n = isprefixString(s,words);
    if(n) cout<<"Words are the prefix of string.";
    else cout<<"words are not prefix of string.";
    return 0;
}