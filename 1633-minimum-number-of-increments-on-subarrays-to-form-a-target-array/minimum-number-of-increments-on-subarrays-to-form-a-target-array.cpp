class Solution {
public:
    int minNumberOperations(vector<int>& nums) {
        int n=nums.size();
        int ans=0;
        for(int i=0;i<n-1;i++){
            if(nums[i]>nums[i+1]) ans+=(nums[i]-nums[i+1]);
        }
        ans+=nums[n-1];
        return ans;
    }
};