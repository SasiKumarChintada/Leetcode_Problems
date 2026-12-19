class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=words.size();
        string t="";
        for(int i=0;i<n;i++){
            t+=words[i];
            if(s==t) return true;
        }
        return false;
    }
};