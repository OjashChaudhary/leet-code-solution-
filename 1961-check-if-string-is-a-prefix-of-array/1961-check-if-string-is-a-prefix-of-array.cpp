class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n= s.length();
        int i=0;
        for(int idx=0; idx<words.size(); idx++){
            for(int j=0; j<words[idx].length(); j++){
                if(i>= n || s[i] != words[idx][j]) return false;
                i++;
            }
            if(i==n) return true;}
        return false; }};