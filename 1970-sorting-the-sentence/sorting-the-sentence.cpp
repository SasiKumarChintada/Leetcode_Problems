class Solution {
public:
    string sortSentence(string s) {
        int n=s.size();
        stringstream ss(s);
        string word;
        vector<string>arr(10,"");
        while(ss>>word){
            int d=word.back()-'0'; 
            word.pop_back();
            arr[d]=word;
        }
        string ans="";
        for(int i=1;i<=9;i++){
            ans+=arr[i];
            if(arr[i]!="" ) ans+=" ";
        }
        ans.pop_back();
        return ans;
    }
};