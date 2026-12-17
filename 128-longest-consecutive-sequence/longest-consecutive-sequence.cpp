class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n=nums.size();
        if(n==0) return 0;
        unordered_set<int>s;
        for(int i=0;i<n;i++){
            s.insert(nums[i]);
        }
        int maxi=1;
        for(int x:s){
            if(s.find(x-1)==s.end()){
                int len=1;
               while(s.find(x+len)!=s.end()){
                len++;
               }
               maxi=max(len,maxi);
            }
        }
        return maxi;
    }
};