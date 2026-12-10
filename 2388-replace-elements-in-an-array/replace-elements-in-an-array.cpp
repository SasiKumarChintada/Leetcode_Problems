class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& op) {
        int n=nums.size();
        unordered_map<int,int>freq;
        for(int i=0;i<n;i++){
            freq[nums[i]]=i;
        }
        for(int i=0;i<op.size();i++){
            int old=op[i][0];
            int newi=op[i][1];
            int indx = freq[old];
            nums[indx]=newi;
            freq[newi]=indx;
            freq.erase(old);
        }
        return nums;
    }
};