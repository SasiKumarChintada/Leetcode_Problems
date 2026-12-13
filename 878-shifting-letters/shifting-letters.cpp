class Solution {
public:
    string shiftingLetters(string s, vector<int>& nums) {
        int n=s.size();
        vector<long long>suff(n);
        suff[n-1]=nums[n-1];
        for(int i=n-2;i>=0;i--){
            suff[i]=suff[i+1]+nums[i];
        }
        for(int i=0;i<n;i++){
            s[i]=char((s[i]-'a'+suff[i])%26+'a');
        }
        return s;
    }
};